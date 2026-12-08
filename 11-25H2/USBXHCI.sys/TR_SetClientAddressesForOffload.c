/*
 * XREFs of TR_SetClientAddressesForOffload
 * Callers:
 *     UsbDevice_HandleAddAndDropEndpointsState
 * Callees:
 *     CommonBuffer_AcquireCommonBufferFromPhysicalAddress
 *     CommonBuffer_ReleaseBuffer
 *     TR_ReleaseSegment
 *     XilCoreCommonBuffer_ReleaseBuffers
 */

__int64 __fastcall TR_SetClientAddressesForOffload(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        ULONG a3,
        PHYSICAL_ADDRESS a4,
        ULONG a5)
{
  _QWORD *v8; // rsi
  __int64 v9; // rbp
  _QWORD *v10; // r14
  unsigned int v11; // ebx
  _QWORD **v12; // rdx

  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  v10 = CommonBuffer_AcquireCommonBufferFromPhysicalAddress(v9, a2, a3, a1, 828862034);
  if ( v10 && (v8 = CommonBuffer_AcquireCommonBufferFromPhysicalAddress(v9, a4, a5, a1, 828862034)) != 0LL )
  {
    v11 = 0;
    TR_ReleaseSegment(a1, *(_QWORD **)(a1 + 176));
    *(_QWORD *)(a1 + 176) = 0LL;
    v12 = (_QWORD **)(a1 + 208);
    if ( *v12 != v12 )
    {
      XilCoreCommonBuffer_ReleaseBuffers(v9 + 88, v12);
    }
    *(_DWORD *)(a1 + 20) = a3;
    *(_QWORD *)(a1 + 176) = v10;
    *(_QWORD *)(a1 + 240) = v8;
  }
  else
  {
    v11 = -1073741670;
    if ( v10 )
    {
      CommonBuffer_ReleaseBuffer(v9, (__int64)v10);
    }
    if ( v8 )
    {
      CommonBuffer_ReleaseBuffer(v9, (__int64)v8);
    }
  }
  return v11;
}
