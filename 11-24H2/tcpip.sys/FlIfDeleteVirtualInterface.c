/*
 * XREFs of FlIfDeleteVirtualInterface
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     FlIfpDeleteInterfaceSubKey
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpReleaseIsolationModeReference
 *     InternalCleanupPersistentStore
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer
 */

__int64 __fastcall FlIfDeleteVirtualInterface(__int64 a1, int a2, int a3, unsigned __int16 a4, _DWORD *a5)
{
  unsigned int v5; // edi
  int v6; // r14d
  char v7; // r12
  PVOID *VirtualInterfaceUnderLock; // rax
  PVOID *v12; // rsi
  NET_IFINDEX v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r8
  _QWORD *v16; // rcx
  void **v17; // rax
  __int64 v19; // [rsp+28h] [rbp-90h]
  __int64 v20; // [rsp+38h] [rbp-80h]
  int v21; // [rsp+60h] [rbp-58h]
  __int128 v22; // [rsp+68h] [rbp-50h] BYREF

  v5 = 0;
  v6 = a4;
  v22 = 0LL;
  v7 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a2);
  v12 = VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
  {
    *a5 = 7;
    goto LABEL_30;
  }
  v13 = *((_DWORD *)VirtualInterfaceUnderLock + 20);
  v21 = *((_DWORD *)VirtualInterfaceUnderLock + 17);
  if ( *((_DWORD *)VirtualInterfaceUnderLock + 16) != a3 )
  {
    v5 = -1073741790;
    *a5 = 2;
    goto LABEL_31;
  }
  if ( (_WORD)v6 == 2 )
  {
    if ( VirtualInterfaceUnderLock[78] )
    {
      goto LABEL_6;
    }
    goto LABEL_12;
  }
  if ( (_WORD)v6 == 23 && !VirtualInterfaceUnderLock[79] )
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
    if ( (_WORD)v6 == 2 )
    {
      if ( VirtualInterfaceUnderLock[79] )
      {
        goto LABEL_16;
      }
      goto LABEL_15;
    }
    if ( (_WORD)v6 == 23 && !VirtualInterfaceUnderLock[78] )
    {
LABEL_15:
      NdisIfDeregisterInterface(v13);
      *((_DWORD *)v12 + 20) = 0;
      *((_DWORD *)v12 + 17) = 0;
    }
  }
LABEL_16:
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v12 + 77, 0);
  if ( (_WORD)v6 == 2 )
  {
    v12[78] = 0LL;
  }
  else
  {
    v12[79] = 0LL;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v12 + 77, 0);
  FlIfpReleaseIsolationModeReference(a1, *((_DWORD *)v12 + 15));
  if ( !v12[78] && !v12[79] )
  {
    v7 = 1;
  }
  if ( (unk_1402339C2 & 4) != 0 )
  {
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (__int64)(v12 + 3),
      &FL_VIRTUAL_INTERFACE_DELETION,
      v14,
      *(_QWORD *)(a1 + 1088),
      v6,
      v12 + 3,
      v21,
      *((_DWORD *)v12 + 15),
      *((_DWORD *)v12 + 14),
      *((_DWORD *)v12 + 16),
      v12[9],
      v13);
  }
  if ( v7 )
  {
    InternalCleanupPersistentStore(2, (__int64 *)v12 + 9, v14);
    InternalCleanupPersistentStore(23, (__int64 *)v12 + 9, v15);
    FlIfpDeleteInterfaceSubKey(
      (__int64)v12,
      (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\Interfaces");
    FlIfpDeleteInterfaceSubKey(
      (__int64)v12,
      (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\Interfaces");
    HIDWORD(v22) = 0;
    *(_QWORD *)&v22 = v12[2];
    LODWORD(v20) = 0;
    DWORD2(v22) = *((_DWORD *)v12 + 14);
    LODWORD(v19) = 16;
    NsiSetAllParameters(0LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 15LL, (__int64)&v22, v19, 0LL, v20);
    NdisIfFreeNetLuidIndex(6u, ((unsigned __int64)v12[9] >> 24) & 0xFFFFFF);
    v16 = *v12;
    if ( *((PVOID **)*v12 + 1) != v12 || (v17 = (void **)v12[1], *v17 != v12) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    v16[1] = v17;
    ExFreePoolWithTag(v12, 0);
  }
LABEL_31:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v5;
}
