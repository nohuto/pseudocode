/*
 * XREFs of NtUserfnINOUTNCCALCSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTNCCALCSIZE(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG64 a4,
        unsigned __int64 a5,
        char a6)
{
  unsigned int v8; // r12d
  _BYTE *v10; // rdx
  ULONG64 v11; // rcx
  __int64 *v12; // r14
  __int128 *v13; // rdi
  _BYTE *v14; // rdx
  __int64 (__fastcall *v15)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64); // rax
  __int64 result; // rax
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  __int128 v20; // [rsp+80h] [rbp-88h] BYREF
  __int128 v21; // [rsp+90h] [rbp-78h]
  __int128 v22; // [rsp+A0h] [rbp-68h]
  __int128 *v23; // [rsp+B0h] [rbp-58h]
  __int64 v24[2]; // [rsp+B8h] [rbp-50h] BYREF

  v8 = a2;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *(_OWORD *)v24 = 0LL;
  PtiCurrent((__int64)a1, a2);
  v10 = (_BYTE *)a4;
  v11 = MmUserProbeAddress;
  if ( a3 )
  {
    if ( a4 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = *v10;
    v10[55] = v10[55];
    v20 = *(_OWORD *)a4;
    v21 = *(_OWORD *)(a4 + 16);
    v22 = *(_OWORD *)(a4 + 32);
    v23 = *(__int128 **)(a4 + 48);
    v14 = v23;
    v11 = MmUserProbeAddress;
    if ( (unsigned __int64)v23 >= MmUserProbeAddress )
    {
      v14 = (_BYTE *)MmUserProbeAddress;
    }
    *v14 = *v14;
    v14[39] = v14[39];
    v13 = v23;
    v17 = *v23;
    v18 = v23[1];
    v19 = *((_QWORD *)v23 + 4);
    v23 = &v17;
    v12 = (__int64 *)&v20;
  }
  else
  {
    if ( a4 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = *v10;
    v10[15] = v10[15];
    *(_OWORD *)v24 = *(_OWORD *)a4;
    v12 = v24;
    v13 = 0LL;
  }
  v15 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64))(W32GetUserSessionState(v11) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v15 == xxxWrapRealDefWindowProc )
  {
    result = xxxWrapRealDefWindowProc(a1, v8, a3, (unsigned __int64)v12);
  }
  else
  {
    result = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64 *, unsigned __int64))v15)(
               a1,
               v8,
               a3,
               v12,
               a5);
  }
  if ( a3 )
  {
    *(_OWORD *)a4 = v20;
    *(_OWORD *)(a4 + 16) = v21;
    *(_OWORD *)(a4 + 32) = v22;
    *(_QWORD *)(a4 + 48) = v13;
    *v13 = v17;
    v13[1] = v18;
    *((_QWORD *)v13 + 4) = v19;
  }
  else
  {
    *(_OWORD *)a4 = *(_OWORD *)v24;
  }
  return result;
}
