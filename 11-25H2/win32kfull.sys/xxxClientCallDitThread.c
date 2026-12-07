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
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // r14d
  BOOL v9; // edi
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  volatile void *v20; // rbx
  int v22; // [rsp+30h] [rbp-188h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-180h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-178h] BYREF
  _OWORD v25[7]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-E8h] BYREF
  _OWORD v27[5]; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+128h] [rbp-90h]
  __int128 v29; // [rsp+130h] [rbp-88h]
  __int128 v30; // [rsp+140h] [rbp-78h]
  __int128 v31; // [rsp+150h] [rbp-68h]
  __int128 v32; // [rsp+160h] [rbp-58h]
  __int128 v33; // [rsp+170h] [rbp-48h]
  __int128 v34; // [rsp+180h] [rbp-38h]
  __int128 v35; // [rsp+190h] [rbp-28h]

  Source = 0LL;
  v22 = 0;
  memset_0(v27, 0, 0xC8uLL);
  v26 = a1;
  v27[0] = *(_OWORD *)a2;
  v27[1] = *(_OWORD *)(a2 + 16);
  v27[2] = *(_OWORD *)(a2 + 32);
  v27[3] = *(_OWORD *)(a2 + 48);
  v27[4] = *(_OWORD *)(a2 + 64);
  v28 = *(_QWORD *)(a2 + 80);
  v29 = *a3;
  v30 = a3[1];
  v31 = a3[2];
  v32 = a3[3];
  v33 = a3[4];
  v34 = a3[5];
  v35 = a3[6];
  v8 = GET_USERCRIT_DISPOSITION(v7, v6);
  v9 = 1;
  if ( v8 )
  {
    v10 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v12, v11);
    v9 = v10 != 1;
  }
  EtwTraceBeginCallback(56LL);
  v13 = KeUserModeCallback(56LL, (__int64)&v26, 208LL, (__int64)&Source, (__int64)&v22);
  EtwTraceEndCallback(56LL);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      EnterSharedCrit(0LL, v9);
    }
    else
    {
      EnterCrit(0LL, v9);
    }
  }
  if ( v13 < 0 || v22 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v14 = Destination[0];
  Destination[1] = Destination[0];
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
  v18 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v19 = *(_QWORD *)(v18 + 560);
  if ( v19 )
  {
    if ( (*(_DWORD *)(v19 + 84) & 1) != 0 && *(__int128 **)(v19 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v20 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v25, 0, sizeof(v25));
  RtlCopyFromUser(v25, v20, 0x70uLL);
  *a3 = v25[0];
  a3[1] = v25[1];
  a3[2] = v25[2];
  a3[3] = v25[3];
  a3[4] = v25[4];
  a3[5] = v25[5];
  a3[6] = v25[6];
  return v14;
}
