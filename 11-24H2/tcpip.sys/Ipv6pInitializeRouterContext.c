/*
 * XREFs of Ipv6pInitializeRouterContext
 * Callers:
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePref64
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlInitializeScalableMrswLock
 *     TtCreateTable
 *     TtDestroyTable
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  PVOID Table; // rax
  __int64 v7; // r8
  const wchar_t *v8; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID v10; // rax
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  int v14; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
  {
    ;
  }
  if ( *(_QWORD *)(a1 + 1016) )
  {
    goto LABEL_33;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'orPI');
  if ( !Pool2 )
  {
    v3 = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv6 router context (IPNG)");
    }
    goto LABEL_33;
  }
  Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 6, 0);
  Pool2[45] = Table;
  if ( !Table )
  {
    v3 = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      v8 = L"IPv6 router context DNS config timer table (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v8);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v10 = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 8, 0);
    Pool2[49] = v10;
    if ( !v10 )
    {
      v3 = -1073741670;
      if ( unk_1402339C3 < 0 )
      {
        v8 = L"IPv6 router context PREF64 config timer table (IPNG)";
        goto LABEL_17;
      }
LABEL_18:
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      {
        v11 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      }
      else
      {
        v11 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v11 )
      {
        v12 = (void *)Pool2[49];
        if ( v12 )
        {
          TtDestroyTable(v12);
        }
      }
      v13 = (void *)Pool2[45];
      if ( v13 )
      {
        TtDestroyTable(v13);
      }
      ExFreePoolWithTag(Pool2, 'orPI');
      goto LABEL_33;
    }
  }
  Pool2[42] = Pool2 + 41;
  Pool2[41] = Pool2 + 41;
  Pool2[44] = Pool2 + 43;
  Pool2[43] = Pool2 + 43;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    v14 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    v14 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v14 )
  {
    Pool2[48] = Pool2 + 47;
    Pool2[47] = Pool2 + 47;
  }
  RtlInitializeScalableMrswLock((__int64)Pool2);
  *(_QWORD *)(a1 + 1016) = Pool2;
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
