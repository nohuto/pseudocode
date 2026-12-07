/*
 * XREFs of FlIfDisableVirtualInterface
 * Callers:
 *     FlpDisableVirtualInterfaceConfiguration
 * Callees:
 *     FlIfpFindVirtualInterfaceUnderLock
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer
 */

__int64 __fastcall FlIfDisableVirtualInterface(__int64 a1, int a2, unsigned __int16 a3, _BYTE *a4)
{
  int v5; // esi
  PVOID *VirtualInterfaceUnderLock; // rax
  __int64 v9; // r8
  PVOID *v10; // rbx
  NET_IFINDEX v11; // ebp
  __int64 v12; // rdi
  int v13; // r12d
  PVOID *v14; // rcx
  PVOID **v15; // rax

  v5 = a3;
  *a4 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a2);
  v10 = VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
  {
    goto LABEL_21;
  }
  v11 = *((_DWORD *)VirtualInterfaceUnderLock + 20);
  v12 = 78LL;
  v13 = *((_DWORD *)VirtualInterfaceUnderLock + 17);
  if ( v5 != 2 )
  {
    v12 = 79LL;
  }
  if ( v11 )
  {
    if ( v5 == 2 )
    {
      if ( VirtualInterfaceUnderLock[79] )
      {
        goto LABEL_11;
      }
    }
    else if ( v5 != 23 || VirtualInterfaceUnderLock[78] )
    {
      goto LABEL_11;
    }
    NdisIfDeregisterInterface(v11);
    *((_DWORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 17) = 0;
  }
LABEL_11:
  if ( v10[v12] )
  {
    v10[v12] = 0LL;
    if ( (unk_1402338A2 & 4) != 0 )
    {
      McTemplateK0xqjqqqqxq_EtwWriteTransfer(
        (__int64)(v10 + 3),
        &FL_VIRTUAL_INTERFACE_DELETION,
        v9,
        *(_QWORD *)(a1 + 1088),
        v5,
        v10 + 3,
        v13,
        *((_DWORD *)v10 + 15),
        *((_DWORD *)v10 + 14),
        *((_DWORD *)v10 + 16),
        v10[9],
        v11);
    }
  }
  if ( !v10[78] && !v10[79] )
  {
    if ( !*((_DWORD *)v10 + 16) )
    {
      *a4 = 1;
    }
    v14 = (PVOID *)*v10;
    if ( *((PVOID **)*v10 + 1) != v10 || (v15 = (PVOID **)v10[1], *v15 != v10) )
    {
      __fastfail(3u);
    }
    *v15 = v14;
    v14[1] = v15;
    ExFreePoolWithTag(v10, 0);
  }
LABEL_21:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return 0LL;
}
