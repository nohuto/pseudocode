/*
 * XREFs of ClientGetMessageMPH
 * Callers:
 *     xxxInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientGetMessageMPH(_OWORD *a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r14d
  BOOL v10; // edi
  char v11; // bl
  int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  volatile void *v19; // rdx
  __int64 Destination; // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  int v23; // [rsp+40h] [rbp-78h]
  int v24; // [rsp+44h] [rbp-74h]
  int v25; // [rsp+48h] [rbp-70h]
  int v26; // [rsp+4Ch] [rbp-6Ch]
  __int128 v27; // [rsp+50h] [rbp-68h] BYREF
  __int128 v28; // [rsp+60h] [rbp-58h]
  __int128 v29; // [rsp+70h] [rbp-48h]
  __int64 v30; // [rsp+80h] [rbp-38h]
  volatile void *Source; // [rsp+C8h] [rbp+10h] BYREF
  int v32; // [rsp+D0h] [rbp+18h] BYREF

  Source = 0LL;
  v32 = 0;
  v22 = a2;
  v23 = a3;
  v24 = a4;
  v25 = a5;
  v26 = a6;
  v9 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) >> 2) & 3;
  v10 = 1;
  if ( v9 )
  {
    v11 = *((_BYTE *)PtiCurrent(v8, v7) + 1796);
    UserSessionSwitchLeaveCrit();
    v10 = v11 != 1;
  }
  EtwTraceBeginCallback(73LL);
  v12 = KeUserModeCallback(73LL, (__int64)&v22, 24LL, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(73LL);
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      EnterSharedCrit(0LL, v10);
    }
    else
    {
      EnterCrit(0LL, v10);
    }
  }
  if ( v12 < 0 || v32 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v13 = Destination;
  v30 = Destination;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v15, v14);
  v17 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v18 = *(_QWORD *)(v17 + 560);
  if ( v18 )
  {
    if ( (*(_DWORD *)(v18 + 84) & 1) != 0 && *(_OWORD **)(v18 + 96) == a1 )
    {
      return 0LL;
    }
  }
  v19 = (volatile void *)*((_QWORD *)Source + 2);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  RtlCopyFromUser(&v27, v19, 0x30uLL);
  *a1 = v27;
  a1[1] = v28;
  a1[2] = v29;
  return v13;
}
