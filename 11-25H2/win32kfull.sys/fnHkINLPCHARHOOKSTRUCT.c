/*
 * XREFs of fnHkINLPCHARHOOKSTRUCT
 * Callers:
 *     xxxCallCtfHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 fnHkINLPCHARHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, ...)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  volatile void *v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+40h] [rbp-98h]
  __int64 v13; // [rsp+50h] [rbp-88h]
  int v14; // [rsp+70h] [rbp-68h] BYREF
  __int64 v15; // [rsp+78h] [rbp-60h]
  __int64 v16; // [rsp+80h] [rbp-58h]
  __int64 v17; // [rsp+88h] [rbp-50h]
  __int128 v18; // [rsp+90h] [rbp-48h]
  __int128 v19; // [rsp+A0h] [rbp-38h]
  int v20; // [rsp+B0h] [rbp-28h]
  int v21; // [rsp+E0h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+E8h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+F8h] [rbp+20h] BYREF
  va_list Destinationa; // [rsp+F8h] [rbp+20h]
  __int64 v25; // [rsp+100h] [rbp+28h]
  va_list va1; // [rsp+108h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(Destinationa, a3);
  Destination = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  Source = 0LL;
  v21 = 0;
  memset_0(&v14, 0, 0x48uLL);
  v14 = a1;
  v15 = a2;
  v18 = *a3;
  v19 = a3[1];
  v20 = 0;
  v16 = 0LL;
  v17 = v25;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destinationa);
  EtwTraceBeginCallback(130LL);
  v6 = KeUserModeCallback(130LL, (__int64)&v14, 72LL, (__int64)&Source, (__int64)&v21);
  EtwTraceEndCallback(130LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  if ( v6 < 0 )
  {
    return 0LL;
  }
  if ( v21 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(Destinationa, Source, 8uLL);
  v7 = Destination;
  v13 = Destination;
  v8 = *((_QWORD *)PtiCurrent() + 70);
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 84) & 1) != 0 && *(__int128 **)(v8 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v9 = (volatile void *)*((_QWORD *)Source + 2);
  v11 = 0LL;
  v12 = 0LL;
  RtlCopyFromUser(&v11, v9, 0x20uLL);
  *a3 = v11;
  a3[1] = v12;
  return v7;
}
