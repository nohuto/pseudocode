/*
 * XREFs of IoNotifyQuotaState
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionDereference
 *     IopFindDiskIoAttribution
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsIoRateControlOverQuotaNotify
 */

__int64 __fastcall IoNotifyQuotaState(unsigned __int64 a1, int a2, int a3, int a4, int a5)
{
  _EX_RUNDOWN_REF *DiskIoAttribution; // rax
  unsigned int v9; // ebx
  _EX_RUNDOWN_REF *v10; // rdi
  void *Ptr; // rsi

  DiskIoAttribution = (_EX_RUNDOWN_REF *)IopFindDiskIoAttribution(a1);
  v9 = 0;
  v10 = DiskIoAttribution;
  if ( DiskIoAttribution )
  {
    if ( ExAcquireRundownProtection_0(DiskIoAttribution + 21) )
    {
      Ptr = v10[20].Ptr;
      if ( ObReferenceObjectSafeWithTag(Ptr, 'tlfD') )
      {
        PsIoRateControlOverQuotaNotify((__int64)Ptr, a2, a3, a4, a5);
        ObfDereferenceObjectWithTag(Ptr, 'tlfD');
      }
      else
      {
        v9 = -1073741431;
      }
      ExReleaseRundownProtection_0(v10 + 21);
    }
    else
    {
      v9 = -1073741431;
    }
    IoDiskIoAttributionDereference((__int64)v10);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v9;
}
