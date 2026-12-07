/*
 * XREFs of WfpAleAcquireCredentialInformation
 * Callers:
 *     WfpAleProcessExplicitCredentialQuery
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAlepLookupCredentialInformationByHandle
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleAcquireCredentialInformation(_LIST_ENTRY *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rdx
  _LIST_ENTRY *v7; // [rsp+40h] [rbp+20h] BYREF
  _LOCK_STATE_EX v8; // [rsp+48h] [rbp+28h] BYREF
  ULONG_PTR v9; // [rsp+50h] [rbp+30h] BYREF
  _LIST_ENTRY **v10; // [rsp+58h] [rbp+38h] BYREF

  v7 = a1;
  v9 = 0LL;
  *a2 = 0LL;
  v10 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v7, 8u, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 1;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v8);
  v4 = WfpAlepLookupCredentialInformationByHandle(a1, &v9, &v10);
  if ( !v4 )
  {
    v5 = (volatile signed __int32 *)v10;
    *a2 = v10;
    _InterlockedIncrement(v5);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  if ( v4 )
  {
    WfpReportError(v4, "WfpAleAcquireCredentialInformation");
  }
  return v4;
}
