/*
 * XREFs of ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z
 * Callers:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 != a2 )
  {
    result = SafeRelease<IShellItemArray>(a1);
    if ( a2 )
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      *a1 = a2;
    }
  }
  return result;
}
