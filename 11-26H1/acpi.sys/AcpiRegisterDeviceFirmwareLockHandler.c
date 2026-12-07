/*
 * XREFs of AcpiRegisterDeviceFirmwareLockHandler
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     InsertDeviceFirmwareLockHandlerEntry
 */

__int64 __fastcall AcpiRegisterDeviceFirmwareLockHandler(PVOID Object, int a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  __int64 v8; // rbx
  int inserted; // edi
  _QWORD *v10; // rax
  void *v11; // rcx

  if ( Object && a2 == 132 && a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'OpcA');
    v8 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
      v10 = Pool2 + 2;
      *(_QWORD *)(v8 + 24) = v10;
      *v10 = v10;
      *(_QWORD *)(v8 + 32) = Object;
      *(_DWORD *)(v8 + 40) = 132;
      *(_QWORD *)(v8 + 48) = a3;
      *(_QWORD *)(v8 + 56) = a4;
      *(_DWORD *)(v8 + 64) = 1;
      ObfReferenceObjectWithTag(Object, 'OpcA');
      inserted = InsertDeviceFirmwareLockHandlerEntry(v8);
      if ( inserted < 0 )
      {
        v11 = *(void **)(v8 + 32);
        if ( v11 )
        {
          ObfDereferenceObjectWithTag(v11, 'OpcA');
        }
        ExFreePoolWithTag((PVOID)v8, 'OpcA');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)inserted;
}
