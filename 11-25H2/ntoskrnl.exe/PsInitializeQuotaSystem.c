/*
 * XREFs of PsInitializeQuotaSystem
 * Callers:
 *     InitBootProcessor
 *     MiInitSystem
 * Callees:
 *     ExAllocatePool2
 *     PspRegisterResource
 *     PspSanitizeResourceLimits
 */

char __fastcall PsInitializeQuotaSystem(int a1)
{
  char v1; // dl
  int v2; // r8d
  int v3; // edx
  _QWORD *v4; // rdx
  char *v5; // rcx
  char *Pool2; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx

  if ( a1 )
  {
    PspRegisterResource(0, 5, -1073741756);
    PspRegisterResource(1, v1, v2);
    PspRegisterResource(2, 0, -1073741524);
    PspRegisterResource(v3 + 3, v3, -1073741663);
    qword_140F06890 = 0LL;
    dword_140F068B8 = 0;
    qword_140F068C8 = 0LL;
    qword_140F068B0 = (__int64)&qword_140F068A8;
    qword_140F068A8 = (__int64)&qword_140F068A8;
    qword_140F068E8 = (__int64)&qword_140F068E0;
    qword_140F068E0 = (__int64)&qword_140F068E0;
    qword_140F06888[0] = 0x10000LL;
    qword_140F06898 = (__int64)MmRaisePoolQuota;
    qword_140F068A0 = (__int64)MmReturnPoolQuota;
    PspQuotaExpansionDescriptors[0] = 1;
    qword_140F068C0 = 0x80000LL;
    qword_140F068D0 = (__int64)MmRaisePoolQuota;
    qword_140F068D8 = (__int64)MmReturnPoolQuota;
LABEL_10:
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  dword_140E28300 = 1;
  v4 = &unk_140E28140;
  dword_140E28304 = 1;
  v5 = PspResourceFlags;
  do
  {
    if ( (*v5 & 2) == 0 )
    {
      *v4 = -1LL;
    }
    v5 += 8;
    v4 += 16;
  }
  while ( (__int64)v5 < (__int64)&PspSystemMitigationAuditOptions );
  KeGetCurrentThread()->ApcState.Process[1].SchedulingGroup = (_KSCHEDULING_GROUP *)&PspSystemQuotaBlock;
  PspSanitizeResourceLimits((unsigned int *)PspDefaultResourceLimits, 1);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x300uLL, 'tQsP');
  PspQuotaBlockTable = (__int64)Pool2;
  if ( Pool2 )
  {
    v7 = Pool2 + 8;
    v8 = 32LL;
    do
    {
      v7[1] = v7;
      *v7 = v7;
      *(v7 - 1) = 0LL;
      v7 += 3;
      --v8;
    }
    while ( v8 );
    goto LABEL_10;
  }
  return (char)Pool2;
}
