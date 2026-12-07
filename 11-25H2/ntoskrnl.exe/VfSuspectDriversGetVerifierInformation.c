/*
 * XREFs of VfSuspectDriversGetVerifierInformation
 * Callers:
 *     VfGetVerifierInformation
 * Callees:
 *     KeReleaseMutex
 *     memmove
 *     VfDriverLock
 *     VfTargetDriversGetCounters
 *     VfTargetDriversGetZeroCounters
 */

__int64 __fastcall VfSuspectDriversGetVerifierInformation(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        int a5)
{
  __int64 v6; // rdi
  unsigned int v7; // ebp
  int v8; // r14d
  __int64 *v9; // r15
  __int64 v10; // r13
  size_t v11; // rbx
  __int64 *v12; // rcx
  __int64 v13; // r8
  char v14; // cl
  __int16 v15; // r9
  void *v16; // rcx

  v6 = a1;
  *a3 = 0;
  v7 = 0;
  v8 = 0;
  VfDriverLock();
  v9 = (__int64 *)VfSuspectDriversList;
  while ( v9 != &VfSuspectDriversList )
  {
    v10 = (__int64)v9;
    v9 = (__int64 *)*v9;
    v6 += v7;
    v11 = *(unsigned __int16 *)(v10 + 40);
    v7 = (v11 + (a5 != 0 ? 281 : 153)) & 0xFFFFFFF8;
    *a3 += v7;
    if ( *a3 > a2 )
    {
      v8 = -1073741820;
      break;
    }
    *(_DWORD *)v6 = v7;
    v12 = &VfRuleClasses;
    *(_DWORD *)(v6 + 4) = MmVerifierData;
    v13 = 2LL;
    do
    {
      *(_DWORD *)((char *)v12 + v6 - (_QWORD)&VfRuleClasses + 8) = *(_DWORD *)v12;
      v12 = (__int64 *)((char *)v12 + 4);
      --v13;
    }
    while ( v13 );
    v14 = VfClearanceFlag;
    *(_DWORD *)(v6 + 16) = VfTriageContext;
    *(_DWORD *)(v6 + 20) = ViVerifyAllDrivers & 1 | *(_DWORD *)(v6 + 20) & 0xFFFFFFFC | (2 * (v14 & 1));
    *(_DWORD *)(v6 + 40) = dword_140F045C4;
    *(_DWORD *)(v6 + 44) = dword_140F045C8;
    *(_DWORD *)(v6 + 92) = dword_140F045FC;
    *(_DWORD *)(v6 + 48) = dword_140F045CC;
    *(_DWORD *)(v6 + 52) = dword_140F045D0;
    *(_DWORD *)(v6 + 56) = dword_140F045D4;
    *(_DWORD *)(v6 + 60) = dword_140F045D8;
    *(_DWORD *)(v6 + 64) = dword_140F045DC;
    *(_DWORD *)(v6 + 68) = dword_140F045E0;
    *(_DWORD *)(v6 + 72) = dword_140F045E4;
    *(_DWORD *)(v6 + 76) = dword_140F045E8;
    *(_DWORD *)(v6 + 80) = dword_140F045EC;
    *(_DWORD *)(v6 + 84) = *(_DWORD *)(v10 + 16);
    *(_DWORD *)(v6 + 88) = *(_DWORD *)(v10 + 20);
    if ( *(_DWORD *)(v10 + 16) <= *(_DWORD *)(v10 + 20) )
    {
      VfTargetDriversGetZeroCounters((_QWORD *)v6, a5);
    }
    else
    {
      VfTargetDriversGetCounters(v10, (_QWORD *)v6, a5);
      v15 = 2;
    }
    *(_WORD *)(v6 + 24) = v11;
    *(_WORD *)(v6 + 26) = v15 + v11;
    v16 = (void *)(v6 + (a5 != 0 ? 272 : 144));
    *(_QWORD *)(v6 + 32) = v16;
    memmove(v16, *(const void **)(v10 + 48), v11);
    *(_WORD *)(*(_QWORD *)(v6 + 32) + 2 * (v11 >> 1)) = 0;
    *(_QWORD *)(v6 + 32) += a4 - a1;
  }
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  if ( v8 >= 0 )
  {
    *(_DWORD *)v6 = 0;
  }
  return (unsigned int)v8;
}
