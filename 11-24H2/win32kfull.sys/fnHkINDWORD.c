/*
 * XREFs of fnHkINDWORD
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINDWORD(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 Destination, _DWORD *a6)
{
  _DWORD *v6; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  volatile void *v9; // rdx
  _DWORD v11[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]
  __int64 v17; // [rsp+70h] [rbp-18h]
  int v18; // [rsp+90h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp+10h] BYREF

  Source = 0LL;
  v18 = 0;
  v11[1] = 0;
  v16 = 0;
  v11[0] = a1;
  v12 = a2;
  v17 = a3;
  v13 = a4;
  v14 = Destination;
  v6 = a6;
  v15 = *a6;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(40LL);
  v7 = KeUserModeCallback(40LL, (__int64)v11, 48LL, (__int64)&Source, (__int64)&v18);
  EtwTraceEndCallback(40LL);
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
  if ( v7 < 0 || v18 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v8 = Destination;
  v9 = (volatile void *)*((_QWORD *)Source + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v9, 4uLL);
  *v6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*v6) & 0x10;
  return v8;
}
