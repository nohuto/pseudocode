/*
 * XREFs of ClientGetMessageMPH
 * Callers:
 *     xxxInternalGetMessage
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientGetMessageMPH(_OWORD *a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  int v7; // r14d
  BOOL v8; // edi
  char v9; // bl
  int v10; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  volatile void *v17; // rdx
  __int64 Destination; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h] BYREF
  int v21; // [rsp+40h] [rbp-78h]
  int v22; // [rsp+44h] [rbp-74h]
  int v23; // [rsp+48h] [rbp-70h]
  int v24; // [rsp+4Ch] [rbp-6Ch]
  __int128 v25; // [rsp+50h] [rbp-68h] BYREF
  __int128 v26; // [rsp+60h] [rbp-58h]
  __int128 v27; // [rsp+70h] [rbp-48h]
  __int64 v28; // [rsp+80h] [rbp-38h]
  volatile void *Source; // [rsp+C8h] [rbp+10h] BYREF
  int v30; // [rsp+D0h] [rbp+18h] BYREF

  Source = 0LL;
  v30 = 0;
  v20 = a2;
  v21 = a3;
  v22 = a4;
  v23 = a5;
  v24 = a6;
  v7 = GET_USERCRIT_DISPOSITION(a1, a2);
  v8 = 1;
  if ( v7 )
  {
    v9 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v8 = v9 != 1;
  }
  EtwTraceBeginCallback(73LL);
  v10 = KeUserModeCallback(73LL, (__int64)&v20, 24LL, (__int64)&Source, (__int64)&v30);
  EtwTraceEndCallback(73LL);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      EnterSharedCrit(0LL, v8);
    }
    else
    {
      EnterCrit(0LL, v8);
    }
  }
  if ( v10 < 0 || v30 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v11 = Destination;
  v28 = Destination;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
  v15 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v16 = *(_QWORD *)(v15 + 560);
  if ( v16 )
  {
    if ( (*(_DWORD *)(v16 + 84) & 1) != 0 && *(_OWORD **)(v16 + 96) == a1 )
    {
      return 0LL;
    }
  }
  v17 = (volatile void *)*((_QWORD *)Source + 2);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  RtlCopyFromUser(&v25, v17, 0x30uLL);
  *a1 = v25;
  a1[1] = v26;
  a1[2] = v27;
  return v11;
}
