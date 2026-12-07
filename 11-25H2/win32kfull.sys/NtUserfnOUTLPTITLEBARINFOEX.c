/*
 * XREFs of NtUserfnOUTLPTITLEBARINFOEX
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnOUTLPTITLEBARINFOEX(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6)
{
  _BYTE *v10; // rdx
  __int64 v11; // rdi
  __int64 UserSessionState; // rax
  __int128 v14; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-C8h]
  __int128 v16; // [rsp+70h] [rbp-B8h]
  __int128 v17; // [rsp+80h] [rbp-A8h]
  __int128 v18; // [rsp+90h] [rbp-98h]
  __int128 v19; // [rsp+A0h] [rbp-88h]
  __int128 v20; // [rsp+B0h] [rbp-78h]
  __int128 v21; // [rsp+C0h] [rbp-68h]
  __int64 v22; // [rsp+D0h] [rbp-58h]
  int v23; // [rsp+D8h] [rbp-50h]

  memset_0(&v14, 0, 0x8CuLL);
  PtiCurrent();
  v10 = (_BYTE *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v10 = (_BYTE *)MmUserProbeAddress;
  }
  *v10 = *v10;
  v10[139] = v10[139];
  v14 = *(_OWORD *)a4;
  v15 = *(_OWORD *)(a4 + 16);
  v16 = *(_OWORD *)(a4 + 32);
  v17 = *(_OWORD *)(a4 + 48);
  v18 = *(_OWORD *)(a4 + 64);
  v19 = *(_OWORD *)(a4 + 80);
  v20 = *(_OWORD *)(a4 + 96);
  v21 = *(_OWORD *)(a4 + 112);
  v22 = *(_QWORD *)(a4 + 128);
  v23 = *(_DWORD *)(a4 + 136);
  if ( (_DWORD)v14 == 140 )
  {
    UserSessionState = W32GetUserSessionState(MmUserProbeAddress, &v14);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                   + 8LL * ((a6 + 6) & 0x1F)
                                                                                   + 58408))(
            a1,
            a2,
            a3,
            &v14,
            a5);
    *(_OWORD *)a4 = v14;
    *(_OWORD *)(a4 + 16) = v15;
    *(_OWORD *)(a4 + 32) = v16;
    *(_OWORD *)(a4 + 48) = v17;
    *(_OWORD *)(a4 + 64) = v18;
    *(_OWORD *)(a4 + 80) = v19;
    *(_OWORD *)(a4 + 96) = v20;
    *(_OWORD *)(a4 + 112) = v21;
    *(_QWORD *)(a4 + 128) = v22;
    *(_DWORD *)(a4 + 136) = v23;
  }
  else
  {
    v11 = 0LL;
    UserSetLastError(87);
  }
  return v11;
}
