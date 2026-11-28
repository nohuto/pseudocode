/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x14009E1B0
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x14009D860 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x14009AFB4 (TtCreateTable.c)
 *     TtDestroyTable @ 0x1401153A4 (TtDestroyTable.c)
 *     RtlInitializeScalableMrswLock @ 0x14014E664 (RtlInitializeScalableMrswLock.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  __int64 Table; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rax
  int v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  int v16; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  if ( *(_QWORD *)(a1 + 1016) )
    goto LABEL_33;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 448LL, 1869762633LL);
  if ( !Pool2 )
  {
    v3 = -1073741670;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv6 router context (IPNG)");
    goto LABEL_33;
  }
  Table = TtCreateTable(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 6, 0);
  Pool2[45] = Table;
  if ( !Table )
  {
    v3 = -1073741670;
    if ( byte_1402339C3 < 0 )
    {
      v10 = L"IPv6 router context DNS config timer table (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        v10);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v8, v7);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v12 = TtCreateTable(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 8, 0);
    Pool2[49] = v12;
    if ( !v12 )
    {
      v3 = -1073741670;
      if ( byte_1402339C3 < 0 )
      {
        v10 = L"IPv6 router context PREF64 config timer table (IPNG)";
        goto LABEL_17;
      }
LABEL_18:
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
        v13 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      else
        v13 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v8, v7);
      if ( v13 )
      {
        v14 = (void *)Pool2[49];
        if ( v14 )
          TtDestroyTable(v14);
      }
      v15 = (void *)Pool2[45];
      if ( v15 )
        TtDestroyTable(v15);
      ExFreePoolWithTag(Pool2, 0x6F725049u);
      goto LABEL_33;
    }
  }
  Pool2[42] = Pool2 + 41;
  Pool2[41] = Pool2 + 41;
  Pool2[44] = Pool2 + 43;
  Pool2[43] = Pool2 + 43;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    v16 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    v16 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v8, v7);
  if ( v16 )
  {
    Pool2[48] = Pool2 + 47;
    Pool2[47] = Pool2 + 47;
  }
  RtlInitializeScalableMrswLock(Pool2);
  *(_QWORD *)(a1 + 1016) = Pool2;
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
