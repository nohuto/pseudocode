/*
 * XREFs of xxxClientCallDitThread
 * Callers:
 *     ClientCallDitThread
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDitThread(__int64 a1, __int64 a2, __int128 *a3)
{
  int v6; // r14d
  BOOL v7; // edi
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  volatile void *v18; // rbx
  int v20; // [rsp+30h] [rbp-188h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-180h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-178h] BYREF
  _OWORD v23[7]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-E8h] BYREF
  _OWORD v25[5]; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+128h] [rbp-90h]
  __int128 v27; // [rsp+130h] [rbp-88h]
  __int128 v28; // [rsp+140h] [rbp-78h]
  __int128 v29; // [rsp+150h] [rbp-68h]
  __int128 v30; // [rsp+160h] [rbp-58h]
  __int128 v31; // [rsp+170h] [rbp-48h]
  __int128 v32; // [rsp+180h] [rbp-38h]
  __int128 v33; // [rsp+190h] [rbp-28h]

  Source = 0LL;
  v20 = 0;
  memset_0(v25, 0, 0xC8uLL);
  v24 = a1;
  v25[0] = *(_OWORD *)a2;
  v25[1] = *(_OWORD *)(a2 + 16);
  v25[2] = *(_OWORD *)(a2 + 32);
  v25[3] = *(_OWORD *)(a2 + 48);
  v25[4] = *(_OWORD *)(a2 + 64);
  v26 = *(_QWORD *)(a2 + 80);
  v27 = *a3;
  v28 = a3[1];
  v29 = a3[2];
  v30 = a3[3];
  v31 = a3[4];
  v32 = a3[5];
  v33 = a3[6];
  v6 = GET_USERCRIT_DISPOSITION();
  v7 = 1;
  if ( v6 )
  {
    v8 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v10, v9);
    v7 = v8 != 1;
  }
  EtwTraceBeginCallback(56LL);
  v11 = KeUserModeCallback(56LL, (__int64)&v24, 208LL, (__int64)&Source, (__int64)&v20);
  EtwTraceEndCallback(56LL);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      EnterSharedCrit(0LL, v7);
    }
    else
    {
      EnterCrit(0LL, v7);
    }
  }
  if ( v11 < 0 || v20 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v12 = Destination[0];
  Destination[1] = Destination[0];
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
  v16 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v17 = *(_QWORD *)(v16 + 560);
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 84) & 1) != 0 && *(__int128 **)(v17 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v18 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v23, 0, sizeof(v23));
  RtlCopyFromUser(v23, v18, 0x70uLL);
  *a3 = v23[0];
  a3[1] = v23[1];
  a3[2] = v23[2];
  a3[3] = v23[3];
  a3[4] = v23[4];
  a3[5] = v23[5];
  a3[6] = v23[6];
  return v12;
}
