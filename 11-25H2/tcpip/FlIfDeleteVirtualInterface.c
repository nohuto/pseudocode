/*
 * XREFs of FlIfDeleteVirtualInterface @ 0x14019D15C
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E820 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     FlIfpDeleteInterfaceSubKey @ 0x14019E3A8 (FlIfpDeleteInterfaceSubKey.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E4C8 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpReleaseIsolationModeReference @ 0x14019E804 (FlIfpReleaseIsolationModeReference.c)
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer @ 0x14019F28C (McTemplateK0xqjqqqqxq_EtwWriteTransfer.c)
 *     InternalCleanupPersistentStore @ 0x1401AA4C0 (InternalCleanupPersistentStore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall FlIfDeleteVirtualInterface(__int64 a1, unsigned int a2, int a3, __int16 a4, _DWORD *a5)
{
  unsigned int v5; // edi
  char v7; // r12
  __int64 VirtualInterfaceUnderLock; // rax
  _DWORD *v12; // rsi
  NET_IFINDEX v13; // ebx
  int v14; // r8d
  _QWORD *v15; // rcx
  void **v16; // rax
  int v18; // [rsp+60h] [rbp-58h]

  v5 = 0;
  v7 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a2);
  v12 = (_DWORD *)VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
  {
    *a5 = 7;
    goto LABEL_30;
  }
  v13 = *(_DWORD *)(VirtualInterfaceUnderLock + 80);
  v18 = *(_DWORD *)(VirtualInterfaceUnderLock + 68);
  if ( *(_DWORD *)(VirtualInterfaceUnderLock + 64) != a3 )
  {
    v5 = -1073741790;
    *a5 = 2;
    goto LABEL_31;
  }
  if ( a4 == 2 )
  {
    if ( *(_QWORD *)(VirtualInterfaceUnderLock + 624) )
      goto LABEL_6;
    goto LABEL_12;
  }
  if ( a4 == 23 && !*(_QWORD *)(VirtualInterfaceUnderLock + 632) )
  {
LABEL_12:
    *a5 = 13;
LABEL_30:
    v5 = -1073741275;
    goto LABEL_31;
  }
LABEL_6:
  if ( v13 )
  {
    if ( a4 == 2 )
    {
      if ( *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
        goto LABEL_16;
      goto LABEL_15;
    }
    if ( a4 == 23 && !*(_QWORD *)(VirtualInterfaceUnderLock + 624) )
    {
LABEL_15:
      NdisIfDeregisterInterface(v13);
      v12[20] = 0;
      v12[17] = 0;
    }
  }
LABEL_16:
  ExAcquirePushLockExclusiveEx(v12 + 154, 0LL);
  if ( a4 == 2 )
    *((_QWORD *)v12 + 78) = 0LL;
  else
    *((_QWORD *)v12 + 79) = 0LL;
  ExReleasePushLockExclusiveEx(v12 + 154, 0LL);
  FlIfpReleaseIsolationModeReference(a1, (unsigned int)v12[15]);
  if ( !*((_QWORD *)v12 + 78) && !*((_QWORD *)v12 + 79) )
    v7 = 1;
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (_DWORD)v12 + 24,
      (unsigned int)&FL_VIRTUAL_INTERFACE_DELETION,
      v14,
      *(_QWORD *)(a1 + 1088),
      a4,
      (__int64)(v12 + 6),
      v18,
      v12[15],
      v12[14],
      v12[16],
      *((_QWORD *)v12 + 9),
      v13);
  if ( v7 )
  {
    InternalCleanupPersistentStore(2LL, v12 + 18);
    InternalCleanupPersistentStore(23LL, v12 + 18);
    FlIfpDeleteInterfaceSubKey(
      v12,
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\Interfaces");
    FlIfpDeleteInterfaceSubKey(
      v12,
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\Interfaces");
    NsiSetAllParameters(0LL, 3LL, &NPI_MS_NDIS_MODULEID);
    NdisIfFreeNetLuidIndex(6u, (*((_QWORD *)v12 + 9) >> 24) & 0xFFFFFF);
    v15 = *(_QWORD **)v12;
    if ( *(_DWORD **)(*(_QWORD *)v12 + 8LL) != v12 || (v16 = (void **)*((_QWORD *)v12 + 1), *v16 != v12) )
      __fastfail(3u);
    *v16 = v15;
    v15[1] = v16;
    ExFreePoolWithTag(v12, 0);
  }
LABEL_31:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v5;
}
