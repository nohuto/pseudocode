/*
 * XREFs of xxxClientCopyImage
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     HMValidateHandleNoRip
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientCopyImage(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  int v6; // ebx
  __int64 v7; // rdx
  volatile void *result; // rax
  volatile void *Source[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+54h] [rbp-14h]
  int v13; // [rsp+58h] [rbp-10h]
  int v14; // [rsp+5Ch] [rbp-Ch]
  volatile void *Destination; // [rsp+70h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+10h] BYREF

  v5 = a2;
  Source[0] = 0LL;
  v16 = 0;
  v10 = a1;
  v11 = a2;
  v12 = a3;
  v13 = a4;
  v14 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(64LL);
  v6 = KeUserModeCallback(64LL, (__int64)&v10, 24LL, (__int64)Source, (__int64)&v16);
  EtwTraceEndCallback(64LL);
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
  if ( v6 < 0 || v16 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  if ( Destination )
  {
    if ( v5 )
    {
      LOBYTE(v7) = 3;
      return (volatile void *)HMValidateHandleNoRip((__int64)Destination, v7);
    }
  }
  return result;
}
