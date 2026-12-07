/*
 * XREFs of EQoSpProcessPolicyChange
 * Callers:
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     EQoSpReadAndEstablishPolicyTable
 *     EQoSProcessGlobalSettings
 *     EQoSpTrimUserPolicyList
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_qD
 *     WPP_SF_qZD
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid2, char a2, __int64 a3, int a4)
{
  int v8; // ebx
  HANDLE v9; // rax
  HANDLE CurrentProcessId; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  PVOID *i; // rbx
  KIRQL v14; // dl
  unsigned int v15; // ebx
  PVOID v16; // rcx
  int v17; // eax
  int v18; // edi
  __int64 result; // rax
  __int64 v20; // [rsp+20h] [rbp-38h]
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( WPP_GLOBAL_Control->Level >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    if ( Sid2 )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid2, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
        {
          CurrentProcessId = PsGetCurrentProcessId();
          WPP_SF_qZD(WPP_GLOBAL_Control->Logger, v11, v12, CurrentProcessId, &UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = a2 & 1;
      v9 = PsGetCurrentProcessId();
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids, v9, v8);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  if ( Sid2 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v16 = i[4];
      if ( !v16 )
      {
        break;
      }
      if ( RtlEqualSid(v16, Sid2) )
      {
        goto LABEL_15;
      }
    }
  }
  else
  {
    i = (PVOID *)qword_1402300A8;
    if ( (PVOID *)qword_1402300A8 != &EQoSPolicyTableList && !*(_QWORD *)(qword_1402300A8 + 32) )
    {
LABEL_15:
      if ( i && (a2 & 1) != 0 )
      {
        v14 = NewIrql;
        i[2] = *(PVOID *)&SharedUserData.SystemTime.LowPart;
        RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v14);
        v15 = 0;
        goto LABEL_28;
      }
    }
  }
  _InterlockedDecrement(&dword_1402300B8);
  KeLowerIrql(NewIrql);
  v17 = EQoSpReadAndEstablishPolicyTable(Sid2, a3, a4);
  v15 = v17;
  if ( v17 < 0 )
  {
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    {
      LODWORD(v20) = v17;
      McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid2 == 0LL, v20);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid2 == 0LL);
  }
LABEL_28:
  if ( Sid2 )
  {
    return v15;
  }
  v18 = v15;
  v15 = EQoSProcessGlobalSettings(a2);
  if ( (v15 & 0x80000000) != 0 )
  {
    return v15;
  }
  result = (unsigned int)v18;
  if ( v18 >= 0 )
  {
    return v15;
  }
  return result;
}
