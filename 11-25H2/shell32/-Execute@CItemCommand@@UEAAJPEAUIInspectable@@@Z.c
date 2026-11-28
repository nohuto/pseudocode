/*
 * XREFs of ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x18048F3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x1801658F0 (-GetString@PropVariant@wil@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180490158 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x1804904C4 (ExecuteItemCommandAsync.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  const WCHAR *String; // rax
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 0;
  _GetFastValueForItem(*((struct IShellItem **)this + 26), &PKEY_StartMenu_RunCommand, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
  {
    String = wil::PropVariant::GetString((wil::PropVariant *)&pvar);
    PathGetArgsW(String);
  }
  v4 = ExecuteItemCommandAsync(*((IUnknown **)this - 3), *((_BYTE *)this + 192));
  PropVariantClear(&pvar);
  return v4;
}
