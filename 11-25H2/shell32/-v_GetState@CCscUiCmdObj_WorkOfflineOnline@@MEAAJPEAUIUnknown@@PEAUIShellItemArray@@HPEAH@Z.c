/*
 * XREFs of ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B0EC0
 * Callers:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AC88C (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B11C0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1802AD63C (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  int v6; // eax
  __int64 result; // rax

  *a5 = 2;
  v6 = *((_DWORD *)this + 16);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      result = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(this, a2);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(*((_DWORD *)this + 17) - 1) <= 1 )
          *a5 = 0;
        *((_DWORD *)this + 16) = *a5;
        *((_DWORD *)this + 18) = 1;
      }
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v6;
    return 0LL;
  }
  return result;
}
