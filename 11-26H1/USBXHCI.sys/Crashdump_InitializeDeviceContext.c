/*
 * XREFs of Crashdump_InitializeDeviceContext
 * Callers:
 *     Crashdump_UcxEvtGetDumpData
 * Callees:
 *     Crashdump_Endpoint_Initialize
 *     Crashdump_UsbDevice_Initialize
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

__int64 __fastcall Crashdump_InitializeDeviceContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int i; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  _OWORD *DeviceContextBufferVA; // r12
  int v13; // ebx
  PVOID Pool2; // rdi
  __int64 j; // r14
  PVOID v16; // rax
  __int64 v18; // [rsp+40h] [rbp-48h]
  unsigned int v19; // [rsp+90h] [rbp+8h]

  for ( i = 1; ; ++i )
  {
    if ( i > *(_DWORD *)(a1 + 96) )
    {
      return (unsigned int)-1073741275;
    }
    v10 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(a1) + 8LL * i);
    if ( v10 )
    {
      v11 = *(unsigned int *)(v10 + 36);
      if ( (_DWORD)v11 == *(_DWORD *)(a4 + 4)
        && RtlCompareMemory((const void *)(v10 + 44), (const void *)(a4 + 12), 4 * v11) == 4 * v11 )
      {
        break;
      }
    }
  }
  DeviceContextBufferVA = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v10 + (*(_BYTE *)(v10 + 665) != 0
                                                                                   ? 624LL
                                                                                   : 616LL));
  v13 = Crashdump_UsbDevice_Initialize(
          a5,
          a2,
          (_BYTE *)a3,
          *(_BYTE *)(v10 + 143),
          DeviceContextBufferVA,
          v10,
          *(_DWORD *)(a4 + 4));
  if ( v13 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
    if ( Pool2 )
    {
      v13 = Crashdump_Endpoint_Initialize(
              (__int64)Pool2,
              a2,
              a5,
              1,
              0,
              (__int64)DeviceContextBufferVA,
              *(_QWORD *)(a5 + 64));
      if ( v13 < 0 )
      {
LABEL_19:
        ExFreePoolWithTag(Pool2, 'CCHX');
      }
      else
      {
        *(_QWORD *)(a5 + 120) = Pool2;
        if ( a3 )
        {
          for ( j = 0LL; (unsigned int)j < *(_DWORD *)a3; j = (unsigned int)(j + 1) )
          {
            v18 = *(_QWORD *)(a3 + 8);
            v19 = (*(_BYTE *)(v18 + 8 * j) >> 7) + 2 * (*(_BYTE *)(v18 + 8 * j) & 0x7F);
            if ( !*(_QWORD *)(v10 + 8LL * v19 + 176) )
            {
              return (unsigned int)-1073741811;
            }
            v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
            Pool2 = v16;
            if ( !v16 )
            {
              return (unsigned int)-1073741670;
            }
            v13 = Crashdump_Endpoint_Initialize(
                    (__int64)v16,
                    a2,
                    a5,
                    v19,
                    *(_DWORD *)(v18 + 8 * j + 4),
                    (__int64)DeviceContextBufferVA,
                    *(_QWORD *)(a5 + 64));
            if ( v13 < 0 )
            {
              goto LABEL_19;
            }
            *(_QWORD *)(a5 + 8LL * v19 + 112) = Pool2;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v13;
}
