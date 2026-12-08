/*
 * XREFs of ClientImmLoadLayout
 * Callers:
 *     ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientImmLoadLayout(__int64 a1, _OWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // esi
  __int64 v5; // rcx
  volatile void *v6; // rbx
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int64 Destination; // [rsp+30h] [rbp-1A8h] BYREF
  int v11; // [rsp+38h] [rbp-1A0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-190h] BYREF
  _BYTE v14[360]; // [rsp+68h] [rbp-170h] BYREF

  Source = 0LL;
  v11 = 0;
  v13[0] = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(92LL);
  v3 = KeUserModeCallback(92LL, (__int64)v13, 8LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(92LL);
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
  if ( v3 >= 0 && v11 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v4 = Destination;
    v13[1] = Destination;
    if ( !Destination )
    {
      return v4;
    }
    v5 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v5 || (*(_DWORD *)(v5 + 84) & 1) == 0 || *(_OWORD **)(v5 + 96) != a2 )
    {
      v6 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v14, 0, 0x160uLL);
      RtlCopyFromUser(v14, v6, 0x160uLL);
      v7 = v14;
      v8 = 2LL;
      do
      {
        *a2 = *v7;
        a2[1] = v7[1];
        a2[2] = v7[2];
        a2[3] = v7[3];
        a2[4] = v7[4];
        a2[5] = v7[5];
        a2[6] = v7[6];
        a2 += 8;
        *(a2 - 1) = v7[7];
        v7 += 8;
        --v8;
      }
      while ( v8 );
      *a2 = *v7;
      a2[1] = v7[1];
      a2[2] = v7[2];
      a2[3] = v7[3];
      a2[4] = v7[4];
      a2[5] = v7[5];
      return v4;
    }
  }
  return 0LL;
}
