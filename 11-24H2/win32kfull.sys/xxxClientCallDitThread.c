/*
 * XREFs of xxxClientCallDitThread
 * Callers:
 *     ClientCallDitThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDitThread(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  BOOL v11; // edi
  char v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  volatile void *v22; // rbx
  int v24; // [rsp+30h] [rbp-188h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-180h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-178h] BYREF
  _OWORD v27[7]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-E8h] BYREF
  _OWORD v29[5]; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+128h] [rbp-90h]
  __int128 v31; // [rsp+130h] [rbp-88h]
  __int128 v32; // [rsp+140h] [rbp-78h]
  __int128 v33; // [rsp+150h] [rbp-68h]
  __int128 v34; // [rsp+160h] [rbp-58h]
  __int128 v35; // [rsp+170h] [rbp-48h]
  __int128 v36; // [rsp+180h] [rbp-38h]
  __int128 v37; // [rsp+190h] [rbp-28h]

  Source = 0LL;
  v24 = 0;
  memset_0(v29, 0, 0xC8uLL);
  v28 = a1;
  v29[0] = *(_OWORD *)a2;
  v29[1] = *(_OWORD *)(a2 + 16);
  v29[2] = *(_OWORD *)(a2 + 32);
  v29[3] = *(_OWORD *)(a2 + 48);
  v29[4] = *(_OWORD *)(a2 + 64);
  v30 = *(_QWORD *)(a2 + 80);
  v31 = *a3;
  v32 = a3[1];
  v33 = a3[2];
  v34 = a3[3];
  v35 = a3[4];
  v36 = a3[5];
  v37 = a3[6];
  v10 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v7, v6) + 24) >> 2) & 3;
  v11 = 1;
  if ( v10 )
  {
    v12 = *((_BYTE *)PtiCurrent(v9, v8) + 1796);
    UserSessionSwitchLeaveCrit(v14, v13);
    v11 = v12 != 1;
  }
  EtwTraceBeginCallback(56LL);
  v15 = KeUserModeCallback(56LL, (__int64)&v28, 208LL, (__int64)&Source, (__int64)&v24);
  EtwTraceEndCallback(56LL);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      EnterSharedCrit(0LL, v11);
    }
    else
    {
      EnterCrit(0LL, v11);
    }
  }
  if ( v15 < 0 || v24 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v16 = Destination[0];
  Destination[1] = Destination[0];
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v18, v17);
  v20 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v21 = *(_QWORD *)(v20 + 560);
  if ( v21 )
  {
    if ( (*(_DWORD *)(v21 + 84) & 1) != 0 && *(__int128 **)(v21 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v22 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v27, 0, sizeof(v27));
  RtlCopyFromUser(v27, v22, 0x70uLL);
  *a3 = v27[0];
  a3[1] = v27[1];
  a3[2] = v27[2];
  a3[3] = v27[3];
  a3[4] = v27[4];
  a3[5] = v27[5];
  a3[6] = v27[6];
  return v16;
}
