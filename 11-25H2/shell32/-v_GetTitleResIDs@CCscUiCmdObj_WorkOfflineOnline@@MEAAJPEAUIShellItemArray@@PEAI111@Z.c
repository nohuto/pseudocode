/*
 * XREFs of ?v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI111@Z @ 0x1802B1050
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AC88C (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetTitleResIDs(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v9; // ebx
  int v10; // r10d
  int v11; // ecx
  int v12; // ecx
  __int64 result; // rax

  v9 = 0;
  v10 = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( v10 >= 0 )
  {
    v11 = *((_DWORD *)this + 17);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
          v9 = 31490;
      }
      else
      {
        v9 = 31492;
      }
    }
  }
  *a6 = v9;
  *a5 = v9;
  result = (unsigned int)v10;
  *a4 = v9;
  *a3 = v9;
  return result;
}
