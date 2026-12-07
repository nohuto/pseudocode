/*
 * XREFs of PspSetJobIoRateControlForVolume
 * Callers:
 *     PspSetJobIoRateControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PspIoRateControlInfoIsAnySet
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 *     PspIoRateEntryInitialize
 *     PspJobIoRateVolumeEntryInsert
 *     PspJobIoRateVolumeEntryRemove
 */

__int64 __fastcall PspSetJobIoRateControlForVolume(
        unsigned __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        _BYTE *a4,
        unsigned __int64 *a5)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v10; // rbx
  int v11; // edi
  _EX_RUNDOWN_REF *v12; // rax
  _EX_RUNDOWN_REF *v13; // rdi

  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'iJsP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  PspIoRateEntryInitialize((__int64)Pool2);
  v11 = PspIoRateEntryActivate(v10, a1, (__int64)a2, 0LL);
  if ( v11 < 0 )
  {
LABEL_10:
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = (_EX_RUNDOWN_REF *)PspJobIoRateVolumeEntryRemove(a1, v10[3].Count);
  v13 = v12;
  if ( v12 )
  {
    PspIoRateEntryDeactivate(v12);
    ExFreePoolWithTag(v13, 0);
    *a3 = 1;
  }
  if ( PspIoRateControlInfoIsAnySet(a2) )
  {
    *a5 = v10[5].Count;
    PspJobIoRateVolumeEntryInsert(a1, (_RTL_BALANCED_NODE *)v10);
    v10 = 0LL;
    *a4 = 1;
  }
  v11 = 0;
  if ( v10 )
  {
    PspIoRateEntryDeactivate(v10);
    goto LABEL_10;
  }
  return (unsigned int)v11;
}
