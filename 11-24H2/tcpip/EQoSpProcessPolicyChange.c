/*
 * XREFs of EQoSpProcessPolicyChange @ 0x140141D44
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x140257930 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     EQoSpTrimUserPolicyList @ 0x140133548 (EQoSpTrimUserPolicyList.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     WPP_SF_qZD @ 0x14017013C (WPP_SF_qZD.c)
 *     EQoSProcessGlobalSettings @ 0x140258A68 (EQoSProcessGlobalSettings.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid2, unsigned int a2)
{
  int v4; // ebx
  HANDLE v5; // rax
  unsigned int CurrentProcessId; // eax
  int v7; // edx
  int v8; // r8d
  PVOID *i; // rbx
  KIRQL v10; // dl
  unsigned int v11; // ebx
  PVOID v12; // rcx
  int v13; // eax
  int v14; // edi
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
  {
    if ( Sid2 )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid2, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      v4 = a2 & 1;
      v5 = PsGetCurrentProcessId();
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
        v5,
        v4);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  if ( Sid2 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v12 = i[4];
      if ( !v12 )
        break;
      if ( RtlEqualSid(v12, Sid2) )
        goto LABEL_15;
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
        v10 = NewIrql;
        i[2] = (PVOID)MEMORY[0xFFFFF78000000014];
        RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v10);
        v11 = 0;
        goto LABEL_28;
      }
    }
  }
  _InterlockedDecrement(&dword_1402300B8);
  KeLowerIrql(NewIrql);
  v13 = EQoSpReadAndEstablishPolicyTable(Sid2);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    {
      LODWORD(v16) = v13;
      McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid2 == 0LL, v16);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid2 == 0LL);
  }
LABEL_28:
  if ( Sid2 )
    return v11;
  v14 = v11;
  v11 = EQoSProcessGlobalSettings(a2);
  if ( (v11 & 0x80000000) != 0 )
    return v11;
  result = (unsigned int)v14;
  if ( v14 >= 0 )
    return v11;
  return result;
}
