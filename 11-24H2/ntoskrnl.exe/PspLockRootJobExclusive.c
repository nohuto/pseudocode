/*
 * XREFs of PspLockRootJobExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspAllocateAndQueryNotificationChannel
 *     PspJobDelete
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 */

__int64 __fastcall PspLockRootJobExclusive(__int64 a1, PETHREAD a2, _QWORD *a3)
{
  __int64 i; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h]

  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  for ( i = *(_QWORD *)(a1 + 1312); ; i = *(_QWORD *)(a1 + 1312) )
  {
    v7 = i;
    ExAcquireResourceExclusiveLite((PERESOURCE)(i + 56), 1u);
    if ( v7 == *(_QWORD *)(a1 + 1312) )
    {
      break;
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 56));
  }
  result = v7;
  *a3 = v7;
  return result;
}
