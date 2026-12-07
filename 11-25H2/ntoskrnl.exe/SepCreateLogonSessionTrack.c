/*
 * XREFs of SepCreateLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepRmCreateLogonSessionWrkr
 *     SepRmDbInitialization
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObCreateHandleRevocationBlock
 *     ObfReferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall SepCreateLogonSessionTrack(__int64 a1)
{
  __int64 *Pool2; // rax
  __int64 *v3; // rbx
  int HandleRevocationBlock; // edi
  unsigned __int64 v6; // rcx
  __int64 **v7; // r15
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v9; // rbp
  __int64 *v10; // rdi
  PESILO CurrentServerSilo; // rsi

  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0xE0uLL, 'sLeS');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0xE0uLL);
  v3[1] = *(_QWORD *)a1;
  v3[4] = 1LL;
  if ( !(unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
  {
    v3[19] = 0LL;
    v3[20] = 0LL;
    v3[18] = (__int64)(v3 + 17);
    v3[17] = (__int64)(v3 + 17);
    goto LABEL_6;
  }
  HandleRevocationBlock = ObCreateHandleRevocationBlock(v3 + 23);
  if ( HandleRevocationBlock >= 0 )
  {
LABEL_6:
    if ( SeTokenLeakTracking )
    {
      v3[27] = (__int64)(v3 + 26);
      v3[26] = (__int64)(v3 + 26);
    }
    v6 = (unsigned __int64)(unsigned int)(1529154084 * *(_DWORD *)a1) >> 28;
    v7 = (__int64 **)(SepLogonSessions + 8 * v6);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v6 & 3));
    ExAcquireResourceExclusiveLite(v9, 1u);
    v10 = *v7;
    CurrentServerSilo = PsGetCurrentServerSilo();
    while ( 1 )
    {
      if ( !v10 )
      {
        if ( CurrentServerSilo )
        {
          ObfReferenceObjectWithTag(CurrentServerSilo, 'sLeS');
        }
        v3[24] = (__int64)CurrentServerSilo;
        *v3 = (__int64)*v7;
        *v7 = v3;
        ExReleaseResourceLite(v9);
        KeLeaveCriticalRegion();
        return 0LL;
      }
      if ( CurrentServerSilo == (PESILO)v10[24]
        && *(_DWORD *)a1 == *((_DWORD *)v10 + 2)
        && *(_DWORD *)(a1 + 4) == *((_DWORD *)v10 + 3) )
      {
        break;
      }
      v10 = (__int64 *)*v10;
    }
    ExReleaseResourceLite(v9);
    KeLeaveCriticalRegion();
    if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
    {
      ObReleaseHandleRevocationBlock((volatile signed __int64 *)v3[23]);
    }
    HandleRevocationBlock = -1073741586;
  }
  ExFreePoolWithTag(v3, 0);
  return (unsigned int)HandleRevocationBlock;
}
