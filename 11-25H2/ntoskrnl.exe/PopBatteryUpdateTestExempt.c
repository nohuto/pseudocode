/*
 * XREFs of PopBatteryUpdateTestExempt
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopBatteryTestExemptPolicyRegKeyAccess
 *     PopBatteryWaitTag
 *     PopCadNotifyBatteryPresence
 *     PopChangeCapability
 *     PopPowerAdapterReinitialize
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 __fastcall PopBatteryUpdateTestExempt(unsigned __int8 a1)
{
  int v1; // ebx
  char v2; // di
  __int64 v3; // rbx
  __int64 *v4; // r14
  __int64 *v5; // rcx
  __int64 **v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  __int64 i; // rbx
  int v11; // eax
  __int64 *j; // rbx
  int v14; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v15[32]; // [rsp+38h] [rbp-38h] BYREF
  int *v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+64h] [rbp-Ch]

  v1 = a1;
  v2 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  if ( PopBatteryTestExemptPolicy != v1 )
  {
    PopBatteryTestExemptPolicy = v1;
    PopBatteryTestExemptPolicyRegKeyAccess(1);
    if ( PopBatteryTestExemptPolicy )
    {
      v3 = qword_140F0C570;
      if ( (__int64 *)qword_140F0C570 != &qword_140F0C570 )
      {
        do
        {
          v4 = *(__int64 **)v3;
          if ( (*(_DWORD *)(v3 + 48) & 0x10) != 0 )
          {
            if ( (unsigned int)dword_140E07710 > 5 )
            {
              v8 = *(_DWORD *)(v3 + 44);
              v18 = 0;
              v14 = v8;
              v17 = 4;
              v16 = &v14;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, &word_14004DDEE, 0LL, 0LL, 3, v15);
            }
          }
          else
          {
            IoCancelIrp(*(PIRP *)(v3 - 8));
            KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
            v5 = *(__int64 **)v3;
            if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *(__int64 ***)(v3 + 8), *v6 != (__int64 *)v3) )
            {
              __fastfail(3u);
            }
            *v6 = v5;
            v5[1] = (__int64)v6;
            *(_QWORD *)v3 = 0LL;
            --dword_140F0C554;
            byte_140F0C558 = 1;
            if ( (unsigned int)dword_140E07710 > 5 )
            {
              v7 = *(_DWORD *)(v3 + 44);
              v18 = 0;
              v14 = v7;
              v17 = 4;
              v16 = &v14;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, &dword_14004DE1C, 0LL, 0LL, 3, v15);
            }
            PopBatteryQueueWork(3u);
          }
          v3 = (__int64)v4;
        }
        while ( v4 != &qword_140F0C570 );
      }
      v9 = qword_140F0C7F8;
      if ( qword_140F0C7F8 )
      {
        if ( *(_DWORD *)(qword_140F0C7F8 + 128) == 1 )
        {
          IoCancelIrp(*(PIRP *)(qword_140F0C7F8 + 56));
          KeWaitForSingleObject((PVOID)(v9 + 104), Executive, 0, 0, 0LL);
          qword_140F0C7F8 = 0LL;
          if ( (unsigned int)dword_140E07710 > 5 )
          {
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, byte_14004DBD0, 0LL, 0LL, 2, v15);
          }
        }
      }
      if ( (__int64 *)qword_140F0C570 == &qword_140F0C570 )
      {
        PopAcquirePolicyLock();
        PopChangeCapability(&byte_140F0D15E, 0);
        PopReleasePolicyLock();
      }
    }
    else
    {
      for ( i = qword_140F0C560; (__int64 *)i != &qword_140F0C560; i = *(_QWORD *)i )
      {
        if ( (*(_DWORD *)(i + 112) & 0x10) == 0 && !*(_QWORD *)(i + 64) )
        {
          PopBatteryWaitTag(i);
          v2 = 1;
          if ( (unsigned int)dword_140E07710 > 5 )
          {
            v11 = *(_DWORD *)(i + 108);
            v18 = 0;
            v14 = v11;
            v17 = 4;
            v16 = &v14;
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, byte_14004DB93, 0LL, 0LL, 3, v15);
          }
        }
      }
      for ( j = (__int64 *)qword_140F0C7E8; j != &qword_140F0C7E8; j = (__int64 *)*j )
      {
        PopPowerAdapterReinitialize((__int64)j);
      }
      if ( v2 && (__int64 *)qword_140F0C570 == &qword_140F0C570 )
      {
        PopAcquirePolicyLock();
        PopChangeCapability(&byte_140F0D15E, 1);
        PopReleasePolicyLock();
        PopCadNotifyBatteryPresence();
      }
    }
    PopBatteryQueueWork(8u);
  }
  PopReleaseRwLock((signed __int64 *)&PopCB);
  return 0LL;
}
