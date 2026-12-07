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
        unsigned int a2,
        unsigned __int64 a3,
        ULONG64 a4,
        unsigned __int64 a5,
        char a6)
{
  _BYTE *v10; // rdx
  ULONG64 v11; // rcx
  __int64 *v12; // r14
  __int128 *v13; // rdi
  __int64 (__fastcall *v14)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64); // rax
  __int64 result; // rax
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  __int128 v19; // [rsp+80h] [rbp-88h] BYREF
  __int128 v20; // [rsp+90h] [rbp-78h]
  __int128 v21; // [rsp+A0h] [rbp-68h]
  __int128 *v22; // [rsp+B0h] [rbp-58h]
  __int64 v23[2]; // [rsp+B8h] [rbp-50h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  *(_OWORD *)v23 = 0LL;
  PtiCurrent();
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
    v19 = *(_OWORD *)a4;
    v20 = *(_OWORD *)(a4 + 16);
    v21 = *(_OWORD *)(a4 + 32);
    v22 = *(__int128 **)(a4 + 48);
    v10 = v22;
    v11 = MmUserProbeAddress;
    if ( (unsigned __int64)v22 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = *v10;
    v10[39] = v10[39];
    v13 = v22;
    v16 = *v22;
    v17 = v22[1];
    v18 = *((_QWORD *)v22 + 4);
    v22 = &v16;
    v12 = (__int64 *)&v19;
  }
  else
  {
    if ( a4 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = *v10;
    v10[15] = v10[15];
    *(_OWORD *)v23 = *(_OWORD *)a4;
    v12 = v23;
    v13 = 0LL;
  }
  v14 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64))(W32GetUserSessionState(v11, v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v14 == xxxWrapRealDefWindowProc )
  {
    result = xxxWrapRealDefWindowProc(a1, a2, a3, (unsigned __int64)v12);
  }
  else
  {
    result = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64 *, unsigned __int64))v14)(
               a1,
               a2,
               a3,
               v12,
               a5);
  }
  if ( a3 )
  {
    *(_OWORD *)a4 = v19;
    *(_OWORD *)(a4 + 16) = v20;
    *(_OWORD *)(a4 + 32) = v21;
    *(_QWORD *)(a4 + 48) = v13;
    *v13 = v16;
    v13[1] = v17;
    *((_QWORD *)v13 + 4) = v18;
  }
  else
  {
    *(_OWORD *)a4 = *(_OWORD *)v23;
  }
  return result;
}
