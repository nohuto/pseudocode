/*
 * XREFs of SepCanTokenMatchAllPackageSid
 * Callers:
 *     SepMatchPackage
 *     SeQueryInformationToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExReleaseResourceLite
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 */

_BOOL8 __fastcall SepCanTokenMatchAllPackageSid(__int64 a1)
{
  char v1; // bl
  bool v2; // si
  ULONG_PTR *v3; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rbx
  __int16 v6; // cx
  _OWORD *OwnerEntryForLegacyShim; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v10; // rdx
  _QWORD v11[4]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h]
  __int128 v13; // [rsp+60h] [rbp-38h]
  __int64 v14; // [rsp+70h] [rbp-28h]

  v11[0] = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v1 = 0;
  v11[3] = L"WIN://NOALLAPPPKG";
  v2 = 1;
  v11[1] = *(_QWORD *)(a1 + 776);
  v14 = 0LL;
  v11[2] = 2359330LL;
  v3 = (ULONG_PTR *)(a1 + 48);
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = (_QWORD *)*v3;
    v6 = *(_WORD *)(*v3 + 26);
    if ( (v6 & 0x41) == 1 )
    {
      KeBugCheckEx(0x1C6u, 0xFuLL, *v3, 0LL, 0LL);
    }
    if ( (v6 & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v10 = KeGetCurrentThread();
      if ( CurrentIrql > 1u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
      }
      if ( (v10->ApcState.InProgressFlags & 2) != 0 )
      {
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
      if ( !CurrentIrql && (v10->MiscFlags & 0x400) == 0 && !v10->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
      OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
      if ( !ExAcquireFastResourceShared(v5, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
        || ExIsFastResourceHeldExclusive((ULONG_PTR)v5) )
      {
        ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
      }
    }
    else
    {
      ExpAcquireResourceSharedLite(*v3, 1LL);
    }
    v1 = 1;
  }
  if ( (int)AuthzBasepQuerySecurityAttributeAndValues((__int64)v11) >= 0 )
  {
    v2 = *(_QWORD *)v13 == 0LL;
  }
  if ( v1 )
  {
    ExReleaseResourceLite((PERESOURCE)*v3);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v2;
}
