/*
 * XREFs of xxxSendPointerMessageWorker
 * Callers:
 *     ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     EditionPointerParentNotify
 *     xxxSendPointerMessage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxSendPointerMessageWorker(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  _BYTE *v6; // rax
  unsigned int v9; // esi
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, __int64); // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v6 = *(_BYTE **)(a1 + 40);
  v9 = a2;
  if ( (char)v6[20] < 0 || (char)v6[19] < 0 || (v6[18] & 4) != 0 )
  {
    return 0LL;
  }
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(W32GetUserSessionState(a1, a2)
                                                                              + 8LL * ((a6 + 6) & 0x1F)
                                                                              + 58408);
  if ( v9 == 528 )
  {
    v14 = 528LL;
    v13 = 582LL;
  }
  else
  {
    v13 = a4;
    v14 = v9;
  }
  return v12(a1, v14, v13, a3, a5);
}
