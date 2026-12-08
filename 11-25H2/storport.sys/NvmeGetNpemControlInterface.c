/*
 * XREFs of NvmeGetNpemControlInterface
 * Callers:
 *     NvmeAdapterQueryLedState
 *     NvmeAdapterSetLedStateByNpem
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAllocatePool
 *     RaidQueryNpemControlInterface
 */

__int64 __fastcall NvmeGetNpemControlInterface(_DEVICE_OBJECT *a1, _QWORD *a2)
{
  void *DeviceExtension; // rbx
  __int64 v6; // rcx
  PVOID Pool; // rax
  PVOID v8; // rdi
  __int64 v9; // rdx
  NTSTATUS NpemControlInterface; // ebp
  __int64 v11; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension )
  {
    return 3221225473LL;
  }
  v6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 72) + 144LL);
  if ( v6 )
  {
    *a2 = v6;
    return 0LL;
  }
  else
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x504E6152u, a1);
    v8 = Pool;
    if ( Pool )
    {
      NpemControlInterface = RaidQueryNpemControlInterface(
                               *((PDEVICE_OBJECT *)DeviceExtension + 4),
                               (_LARGE_INTEGER)Pool);
      if ( NpemControlInterface < 0
        || (LOBYTE(v9) = 1,
            NpemControlInterface = (*((__int64 (__fastcall **)(_QWORD, __int64))v8 + 4))(*((_QWORD *)v8 + 1), v9),
            NpemControlInterface < 0) )
      {
        ExFreePoolWithTag(v8, 'PNaR');
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 72) + 144LL) = 0LL;
      }
      else
      {
        v11 = *((_QWORD *)DeviceExtension + 72);
        *a2 = v8;
        *(_QWORD *)(v11 + 144) = v8;
      }
      return (unsigned int)NpemControlInterface;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
