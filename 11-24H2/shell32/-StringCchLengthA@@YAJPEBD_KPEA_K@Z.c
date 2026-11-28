/*
 * XREFs of ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803AAA5C
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803AC3E0 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18048252C (-_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthA(const char *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
LABEL_13:
    if ( a3 )
      *a3 = 0LL;
    return result;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
      *a3 = a2 - i;
    else
      *a3 = 0LL;
  }
  if ( !i )
    goto LABEL_13;
  return result;
}
