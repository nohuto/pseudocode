/*
 * XREFs of PnpSurpriseRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopDecrementDeviceObjectHandleCount
 *     IopReleaseDeviceResources
 *     IopRemoveDevice
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     PiIommuBlockDevice
 *     PiIommuUninitializeDeviceAts
 *     PipClearDevNodeFlags
 *     PipDmgDestroyIommuExtension
 *     PipRestoreDevNodeState
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpDisableDeviceInterfaces
 *     PnpMarkDeviceForRemove
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 *     PnpUnlockMountableDevice
 */

void __fastcall PnpSurpriseRemoveLockedDeviceNode(ULONG_PTR MaxDataSize, int a2, int a3)
{
  struct _DEVICE_OBJECT *v3; // r12
  int v5; // ecx
  int v8; // ebp
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ebx
  ULONG_PTR v14; // rcx
  int v15; // edx
  void *v16; // rbx
  int v17; // eax
  ULONG_PTR v18; // rsi
  __int64 v19; // rax
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(struct _DEVICE_OBJECT **)(MaxDataSize + 32);
  v5 = *(_DWORD *)(MaxDataSize + 300);
  v20 = 0LL;
  v8 = 768;
  if ( (unsigned int)(v5 - 784) <= 1 )
  {
    v8 = v5;
    PipRestoreDevNodeState(MaxDataSize);
  }
  v9 = *(_DWORD *)(MaxDataSize + 300);
  v10 = 0LL;
  *(_WORD *)(MaxDataSize + 466) = 0;
  if ( v9 == 787 && v8 == 784 )
  {
    PipClearDevNodeFlags(MaxDataSize, 16);
    PipSetDevNodeState(MaxDataSize, 789);
    return;
  }
  v11 = *(_QWORD *)(MaxDataSize + 8);
  if ( v11 )
  {
    do
    {
      v12 = *(_DWORD *)(v11 + 396);
      v10 = *(_QWORD *)v11;
      if ( (v12 & 0x10) != 0 )
      {
        v12 &= ~0x10u;
        *(_DWORD *)(v11 + 396) = v12;
      }
      if ( *(_QWORD *)(v11 + 416) || *(_QWORD *)(v11 + 544) || (v12 & 0x40) != 0 )
      {
        IopReleaseDeviceResources(v11, 0);
      }
      PipSetDevNodeState(v11, 789);
      v11 = v10;
    }
    while ( v10 );
  }
  if ( v9 == 780 && (*(_DWORD *)(MaxDataSize + 396) & 0x1000000) != 0 )
  {
    PnpMarkDeviceForRemove((ULONG_PTR)v3, 1, (ULONG_PTR *)&v20);
    PnpUnlockMountableDevice((__int64)v3);
    PipClearDevNodeFlags(MaxDataSize, 0x1000000);
  }
  switch ( *(_DWORD *)(MaxDataSize + 300) )
  {
    case 0x301:
    case 0x302:
    case 0x303:
    case 0x304:
    case 0x313:
    case 0x314:
    case 0x315:
    case 0x316:
      break;
    default:
      v13 = IopRemoveDevice(v3, 23);
      PnpDisableDeviceInterfaces((unsigned __int16 *)(MaxDataSize + 40));
      if ( v13 >= 0 )
      {
        IopReleaseDeviceResources(MaxDataSize, 0);
      }
      v14 = MaxDataSize;
      if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) != 0 )
      {
        PipSetDevNodeState(MaxDataSize, 787);
        v15 = 784;
        if ( v8 != 784 )
        {
          break;
        }
        v14 = MaxDataSize;
      }
      else
      {
        v15 = 789;
      }
      PipSetDevNodeState(v14, v15);
      break;
  }
  if ( v9 == 780 )
  {
    v16 = (void *)*((_QWORD *)&v20 + 1);
    if ( *((_QWORD *)&v20 + 1) )
    {
      IopDecrementDeviceObjectHandleCount(*((ULONG_PTR *)&v20 + 1));
      ObfDereferenceObject(v16);
    }
  }
  if ( a2 && (*(_DWORD *)(MaxDataSize + 396) & 0x6000) == 0 )
  {
    PipSetDevNodeProblem(MaxDataSize, a2, a3);
  }
  PnpSurpriseRemovedDeviceNodeDependencyCheck(MaxDataSize);
  if ( *(_QWORD *)(MaxDataSize + 720) != v10 )
  {
    PiIommuUninitializeDeviceAts(MaxDataSize);
    v17 = PiIommuBlockDevice(*(_QWORD *)(MaxDataSize + 720));
    v18 = v17;
    if ( v17 < 0 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x388);
      if ( *(_WORD *)(MaxDataSize + 40) != (_WORD)v10 )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 40, (PVOID)2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(MaxDataSize + 48), (PVOID)*(unsigned __int16 *)(MaxDataSize + 40));
      }
      if ( *(_WORD *)(MaxDataSize + 56) != (_WORD)v10 )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 56, (PVOID)2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(MaxDataSize + 64), (PVOID)*(unsigned __int16 *)(MaxDataSize + 56));
      }
      v19 = *(_QWORD *)(MaxDataSize + 16);
      if ( v19 )
      {
        if ( *(_WORD *)(v19 + 56) != (_WORD)v10 )
        {
          IoAddTriageDumpDataBlock(v19 + 56, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 16) + 56LL));
        }
      }
      KeBugCheckEx(0xCAu, 0x13uLL, 0x1001uLL, v18, MaxDataSize);
    }
    PipDmgDestroyIommuExtension(MaxDataSize);
  }
  *(_DWORD *)(MaxDataSize + 704) &= ~0x20000u;
}
