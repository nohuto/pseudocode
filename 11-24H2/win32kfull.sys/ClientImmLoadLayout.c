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

__int64 __fastcall ClientImmLoadLayout(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rdi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rcx
  volatile void *v8; // rbx
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int64 Destination; // [rsp+30h] [rbp-1A8h] BYREF
  int v13; // [rsp+38h] [rbp-1A0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-190h] BYREF
  _BYTE v16[360]; // [rsp+68h] [rbp-170h] BYREF

  v2 = (_OWORD *)a2;
  Source = 0LL;
  v13 = 0;
  v15[0] = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(92LL);
  v3 = KeUserModeCallback(92LL, (__int64)v15, 8LL, (__int64)&Source, (__int64)&v13);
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
  if ( v3 >= 0 && v13 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v6 = Destination;
    v15[1] = Destination;
    if ( !Destination )
    {
      return v6;
    }
    v7 = *((_QWORD *)PtiCurrent(v5, v4) + 70);
    if ( !v7 || (*(_DWORD *)(v7 + 84) & 1) == 0 || *(_OWORD **)(v7 + 96) != v2 )
    {
      v8 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v16, 0, 0x160uLL);
      RtlCopyFromUser(v16, v8, 0x160uLL);
      v9 = v16;
      v10 = 2LL;
      do
      {
        *v2 = *v9;
        v2[1] = v9[1];
        v2[2] = v9[2];
        v2[3] = v9[3];
        v2[4] = v9[4];
        v2[5] = v9[5];
        v2[6] = v9[6];
        v2 += 8;
        *(v2 - 1) = v9[7];
        v9 += 8;
        --v10;
      }
      while ( v10 );
      *v2 = *v9;
      v2[1] = v9[1];
      v2[2] = v9[2];
      v2[3] = v9[3];
      v2[4] = v9[4];
      v2[5] = v9[5];
      return v6;
    }
  }
  return 0LL;
}
