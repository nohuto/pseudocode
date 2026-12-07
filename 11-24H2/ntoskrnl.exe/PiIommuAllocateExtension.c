/*
 * XREFs of PiIommuAllocateExtension
 * Callers:
 *     PipDmgInitializeIommuExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     PiIommuFreeExtension
 *     PipIommuRetrieveDeviceId
 *     PnpTraceIommuDeviceProperties
 */

__int64 __fastcall PiIommuAllocateExtension(__int64 a1, ULONG_PTR a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  int DeviceId; // edi
  char v9; // cl
  char v10; // al
  char v11; // cl

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'dpnP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    DeviceId = -1073741670;
    goto LABEL_14;
  }
  DeviceId = PipIommuRetrieveDeviceId(a2, Pool2);
  if ( DeviceId < 0 )
  {
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(a2 + 56) )
  {
    DeviceId = -1073741637;
    goto LABEL_13;
  }
  DeviceId = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 8));
  if ( DeviceId < 0 )
  {
LABEL_13:
    PiIommuFreeExtension(v7);
    v7 = 0LL;
    goto LABEL_14;
  }
  v9 = v7[2] & 0xF7;
  *((_BYTE *)v7 + 16) = v9;
  *((_BYTE *)v7 + 16) = v9 & 0xFB;
  v9 &= 0xDBu;
  v10 = *((_BYTE *)v7 + 17);
  *((_BYTE *)v7 + 16) = v9;
  *((_BYTE *)v7 + 16) = v9 & 0xEF;
  *((_BYTE *)v7 + 17) = v10 & 0xFD;
  if ( (v9 & 0x24) != 0 )
  {
    PnpTraceIommuDeviceProperties(a1, 0LL);
  }
  DeviceId = guard_dispatch_icall_no_overrides(*v7);
  if ( DeviceId < 0 )
  {
    DeviceId = 0;
  }
  else
  {
    v11 = v7[2] & 0xBF;
    *((_BYTE *)v7 + 16) = v11;
    *((_BYTE *)v7 + 16) = v11 & 0x7F;
  }
  *((_DWORD *)v7 + 5) = 2;
LABEL_14:
  *a3 = v7;
  return (unsigned int)DeviceId;
}
