/*
 * XREFs of FlIfDisableVirtualInterface @ 0x14019D724
 * Callers:
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EDCC (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E678 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer @ 0x14019F43C (McTemplateK0xqjqqqqxq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlIfDisableVirtualInterface(__int64 a1, unsigned int a2, unsigned __int16 a3, _BYTE *a4)
{
  int v5; // esi
  __int64 VirtualInterfaceUnderLock; // rax
  int v9; // r8d
  _QWORD *v10; // rbx
  NET_IFINDEX v11; // ebp
  __int64 v12; // rdi
  int v13; // r12d
  __int64 v14; // rcx
  _QWORD *v15; // rax

  v5 = a3;
  *a4 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a2);
  v10 = (_QWORD *)VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
    goto LABEL_21;
  v11 = *(_DWORD *)(VirtualInterfaceUnderLock + 80);
  v12 = 78LL;
  v13 = *(_DWORD *)(VirtualInterfaceUnderLock + 68);
  if ( v5 != 2 )
    v12 = 79LL;
  if ( v11 )
  {
    if ( v5 == 2 )
    {
      if ( *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
        goto LABEL_11;
    }
    else if ( v5 != 23 || *(_QWORD *)(VirtualInterfaceUnderLock + 624) )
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
    if ( (byte_1402339C2 & 4) != 0 )
      McTemplateK0xqjqqqqxq_EtwWriteTransfer(
        (_DWORD)v10 + 24,
        (unsigned int)&FL_VIRTUAL_INTERFACE_DELETION,
        v9,
        *(_QWORD *)(a1 + 1088),
        v5,
        (__int64)(v10 + 3),
        v13,
        *((_DWORD *)v10 + 15),
        *((_DWORD *)v10 + 14),
        *((_DWORD *)v10 + 16),
        v10[9],
        v11);
  }
  if ( !v10[78] && !v10[79] )
  {
    if ( !*((_DWORD *)v10 + 16) )
      *a4 = 1;
    v14 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v15 = (_QWORD *)v10[1], (_QWORD *)*v15 != v10) )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    ExFreePoolWithTag(v10, 0);
  }
LABEL_21:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return 0LL;
}
