/*
 * XREFs of VslKernelShadowStackAssist
 * Callers:
 *     KeKernelShadowStackRestoreContext
 *     KiCheckForFreezeExecution
 *     KiDebugTrapOrFault
 *     KiKernelShadowStackAssistMceAlternateReturn
 *     KiProcessControlProtectionFromKernelMode
 *     KiProcessDeferredDpcWatchdogViolation
 *     KxContextToKframes
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslKernelShadowStackAssist(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rdi
  __int64 result; // rax
  int v11; // ebx
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+60h] [rbp-A0h]
  _DWORD BugCheckParameter3[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]

  v7 = a1;
  memset_0(v12, 0, 0x68uLL);
  v17 = a5;
  v18 = a6;
  v13 = v7;
  v14 = a2;
  v15 = a3;
  v16 = a4;
  result = VslpEnterIumSecureMode(2u, 275, 0, (__int64)v12);
  v11 = result;
  if ( (int)result < 0 )
  {
    memset_0(BugCheckParameter3, 0, 0x98uLL);
    BugCheckParameter3[0] = v11;
    v21 = 67LL;
    v20 = 7;
    v22 = v7;
    v23 = a2;
    v24 = a3;
    v25 = a4;
    v26 = a5;
    v27 = a6;
    KeBugCheckEx(0x139u, 0x43uLL, 0LL, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  return result;
}
