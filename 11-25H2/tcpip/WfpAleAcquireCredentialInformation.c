/*
 * XREFs of WfpAleAcquireCredentialInformation @ 0x14016AF08
 * Callers:
 *     WfpAleProcessExplicitCredentialQuery @ 0x14016BD44 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x14016B3A0 (WfpAlepLookupCredentialInformationByHandle.c)
 */

__int64 __fastcall WfpAleAcquireCredentialInformation(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp+38h] BYREF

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
    v5 = v10;
    *a2 = v10;
    _InterlockedIncrement(v5);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleAcquireCredentialInformation");
  return v4;
}
