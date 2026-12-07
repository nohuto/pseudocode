/*
 * XREFs of SepAdtLogAuditRecord
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtGenerateDiscardAudit
 *     SepAdtLogAuditFailureEvent
 *     SepAdtObjectReferenceAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtOpenObjectForDeleteAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SeReportSecurityEventWithSubCategory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     SepAdtLogAuditFailureEvent
 *     SepAdtMarshallAuditRecord
 *     SepAuditFailedRaisedIrql
 *     SepQueueWorkItem
 *     SepRmDispatchDataToLsa
 */

void __fastcall SepAdtLogAuditRecord(_DWORD *Src)
{
  unsigned __int8 CurrentIrql; // r14
  int v3; // ebp
  POOL_FLAGS v4; // rcx
  _QWORD *Pool2; // rax
  __int64 v6; // rbx
  PESILO CurrentServerSilo; // rax
  PVOID *v8; // rsi
  int v9; // ebp
  void *v10; // rcx
  signed int v11; // ecx
  unsigned int v12; // ecx
  void *v13; // rcx
  void *v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF

  if ( !SepRmAuditingEnabled && (Src[5] & 2) != 0 )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  v3 = 512;
  if ( CurrentIrql != 2 )
  {
    v3 = 1;
  }
  v4 = POOL_FLAG_NON_PAGED;
  if ( CurrentIrql != 2 )
  {
    v4 = POOL_FLAG_PAGED;
  }
  Pool2 = ExAllocatePool2(v4, 0x40uLL, 'iAeS');
  v6 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[5] = 0LL;
    *((_DWORD *)Pool2 + 12) = 0;
    *((_DWORD *)Pool2 + 5) = 1;
    *((_DWORD *)Pool2 + 8) = 1;
    CurrentServerSilo = PsGetCurrentServerSilo();
    *(_QWORD *)(v6 + 56) = CurrentServerSilo;
    if ( CurrentServerSilo )
    {
      ObfReferenceObjectWithTag(CurrentServerSilo, 'iAeS');
    }
    v8 = (PVOID *)(v6 + 24);
    v9 = SepAdtMarshallAuditRecord(Src, (void **)(v6 + 24), (_DWORD *)(v6 + 16), v3);
    if ( v9 < 0 )
    {
      v10 = *(void **)(v6 + 56);
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(v10, 'iAeS');
      }
      ExFreePoolWithTag((PVOID)v6, 0);
      SepAdtLastAuditFailStatus = v9;
      _InterlockedIncrement(&SepAdtAuditFailureCount);
      if ( Src[1] == 521 )
      {
        goto LABEL_17;
      }
      v11 = v9;
LABEL_37:
      SepAuditFailedRaisedIrql(v11);
LABEL_17:
      if ( SepAdtAuditFailureCount && CurrentIrql < 2u && Src[1] != 521 )
      {
        SepAdtLogAuditFailureEvent(SepAdtLastAuditFailStatus, 0);
      }
      return;
    }
    if ( SepRmAuditingEnabled || (*((_DWORD *)*v8 + 5) & 2) == 0 )
    {
      v12 = *((_DWORD *)*v8 + 3);
      *(_DWORD *)(v6 + 36) = v12;
      if ( Src[1] == 521 && (Src[5] & 0x10) != 0 )
      {
        if ( v12 <= 0x1D0 )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(SepRmLsaCallProcess, &ApcState);
          SepRmDispatchDataToLsa(v6);
          KiUnstackDetachProcess((__int64)&ApcState, 0);
        }
        goto LABEL_17;
      }
      v15[0] = 0;
      if ( SepQueueWorkItem((__int64)&SepLsaAuditQueueInfo, v6, v15) )
      {
        goto LABEL_17;
      }
      v14 = *(void **)(v6 + 56);
      if ( v14 )
      {
        ObfDereferenceObjectWithTag(v14, 'iAeS');
      }
      ExFreePoolWithTag(*(PVOID *)(v6 + 24), 0);
      ExFreePoolWithTag((PVOID)v6, 0);
      if ( v15[0] )
      {
        goto LABEL_17;
      }
      v11 = -1073741823;
      goto LABEL_37;
    }
    v13 = *(void **)(v6 + 56);
    if ( v13 )
    {
      ObfDereferenceObjectWithTag(v13, 'iAeS');
    }
    ExFreePoolWithTag(*v8, 0);
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  else if ( Src[1] != 521 )
  {
    SepAuditFailedRaisedIrql(-1073741670);
  }
}
