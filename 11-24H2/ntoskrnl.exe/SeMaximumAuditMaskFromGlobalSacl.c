/*
 * XREFs of SeMaximumAuditMaskFromGlobalSacl
 * Callers:
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeSecurityDescriptorChangedAuditAlarm
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlCompareUnicodeStrings
 *     SeMaximumAuditMask
 *     SepRmAcquireGlobalSaclReadLock
 */

void __stdcall SeMaximumAuditMaskFromGlobalSacl(
        PUNICODE_STRING ObjectTypeName,
        ACCESS_MASK GrantedAccess,
        PACCESS_TOKEN Token,
        PACCESS_MASK AuditMask)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF

  if ( ObjectTypeName && ObjectTypeName->Buffer )
  {
    SepRmAcquireGlobalSaclReadLock();
    v8 = SepRmGlobalSaclHead;
    if ( SepRmGlobalSaclHead )
    {
      while ( v8 )
      {
        if ( !RtlCompareUnicodeStrings(
                ObjectTypeName->Buffer,
                (unsigned __int64)ObjectTypeName->Length >> 1,
                *(PCWCH *)(v8 + 16),
                (unsigned __int64)*(unsigned __int16 *)(v8 + 8) >> 1,
                0) )
        {
          v9 = *(_QWORD *)(v8 + 24);
          v10 = 0;
          SeMaximumAuditMask(v9, GrantedAccess, (__int64)Token, &v10);
          *AuditMask |= v10;
          break;
        }
        v8 = *(_QWORD *)v8;
      }
    }
    ExReleaseResourceLite(&SepRmGlobalSaclLock);
    KeLeaveCriticalRegion();
  }
}
