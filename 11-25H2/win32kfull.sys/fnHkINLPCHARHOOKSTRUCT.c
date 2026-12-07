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
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  volatile void *v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-98h]
  __int64 v14; // [rsp+50h] [rbp-88h]
  int v15; // [rsp+70h] [rbp-68h] BYREF
  __int64 v16; // [rsp+78h] [rbp-60h]
  __int64 v17; // [rsp+80h] [rbp-58h]
  __int64 v18; // [rsp+88h] [rbp-50h]
  __int128 v19; // [rsp+90h] [rbp-48h]
  __int128 v20; // [rsp+A0h] [rbp-38h]
  int v21; // [rsp+B0h] [rbp-28h]
  int v22; // [rsp+E0h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+E8h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+F8h] [rbp+20h] BYREF
  va_list Destinationa; // [rsp+F8h] [rbp+20h]
  __int64 v26; // [rsp+100h] [rbp+28h]
  va_list va1; // [rsp+108h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(Destinationa, a3);
  Destination = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  Source = 0LL;
  v22 = 0;
  memset_0(&v15, 0, 0x48uLL);
  v15 = a1;
  v16 = a2;
  v19 = *a3;
  v20 = a3[1];
  v21 = 0;
  v17 = 0LL;
  v18 = v26;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destinationa, v6);
  EtwTraceBeginCallback(130LL);
  v7 = KeUserModeCallback(130LL, (__int64)&v15, 72LL, (__int64)&Source, (__int64)&v22);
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
  if ( v7 < 0 )
  {
    return 0LL;
  }
  if ( v22 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(Destinationa, Source, 8uLL);
  v8 = Destination;
  v14 = Destination;
  v9 = *((_QWORD *)PtiCurrent() + 70);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 84) & 1) != 0 && *(__int128 **)(v9 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v10 = (volatile void *)*((_QWORD *)Source + 2);
  v12 = 0LL;
  v13 = 0LL;
  RtlCopyFromUser(&v12, v10, 0x20uLL);
  *a3 = v12;
  a3[1] = v13;
  return v8;
}
