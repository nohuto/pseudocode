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
  char v12; // al
  char v13; // dl
  char v14; // cl
  char v16; // [rsp+60h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+48h] BYREF

  v17 = 0;
  v16 = 0;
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
  DeviceId = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 8), &v17);
  if ( DeviceId < 0 )
  {
LABEL_13:
    PiIommuFreeExtension(v7);
    v7 = 0LL;
    goto LABEL_14;
  }
  v9 = v7[2] & 0xF7 | (8 * ((v17 & 2) != 0));
  *((_BYTE *)v7 + 16) = v9;
  v10 = v9 & 0xFB | (4 * (v17 & 1));
  *((_BYTE *)v7 + 16) = v10;
  v11 = v10 & 0xDF | (32 * ((v17 & 8) != 0));
  v12 = *((_BYTE *)v7 + 17);
  *((_BYTE *)v7 + 16) = v11;
  v13 = v11 & 0xEF | (16 * ((v17 & 4) != 0));
  *((_BYTE *)v7 + 16) = v13;
  *((_BYTE *)v7 + 17) = v12 & 0xFD | (2 * ((v17 & 0x10) != 0));
  if ( (v13 & 0x24) != 0 )
  {
    PnpTraceIommuDeviceProperties(a1, v17);
  }
  DeviceId = guard_dispatch_icall_no_overrides(*v7, &v16);
  if ( DeviceId < 0 )
  {
    DeviceId = 0;
  }
  else
  {
    v14 = v7[2] & 0xBF | (32 * (v16 & 2));
    *((_BYTE *)v7 + 16) = v14;
    *((_BYTE *)v7 + 16) = (v16 << 7) | v14 & 0x7F;
  }
  *((_DWORD *)v7 + 5) = 2;
LABEL_14:
  *a3 = v7;
  return (unsigned int)DeviceId;
}
