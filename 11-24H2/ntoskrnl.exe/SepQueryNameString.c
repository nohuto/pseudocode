/*
 * XREFs of SepQueryNameString
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SeOperationAuditAlarm
 *     SepAdtObjectReferenceAuditAlarm
 *     SepValidateReferencedCachedHandles
 *     SeSecurityDescriptorChangedAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 *     PsGetAllocatedFullProcessImageNameEx
 */

__int64 __fastcall SepQueryNameString(struct _FILE_OBJECT *a1, PVOID *a2)
{
  int NameStringMode; // eax
  int v5; // ebx
  PVOID Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  NameStringMode = ObQueryNameStringMode(a1, 0LL, 0, (ULONG *)&NumberOfBytes, 0);
  v5 = NameStringMode;
  if ( NameStringMode == -1073741820 || NameStringMode == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nOeS');
    *a2 = Pool2;
    if ( Pool2 )
    {
      v5 = ObQueryNameStringMode(a1, (__int64)Pool2, NumberOfBytes, (ULONG *)&NumberOfBytes, 0);
      if ( v5 < 0 || !*(_WORD *)*a2 )
      {
        ExFreePoolWithTag(*a2, 0);
        *a2 = 0LL;
        if ( v5 >= 0
          && (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(a1[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a1 - 48) >> 8)] == PsProcessType )
        {
          PsGetAllocatedFullProcessImageNameEx((__int64)a1, a2);
        }
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
