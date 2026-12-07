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
  __int64 v8; // rsi
  _QWORD *v9; // rbp
  _QWORD *v10; // r14
  unsigned int v11; // ebx
  _QWORD **v12; // rdx

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  v9 = CommonBuffer_AcquireCommonBufferFromPhysicalAddress(v8, a2, a3, a1, 828862034);
  if ( !v9 )
  {
    return (unsigned int)-1073741670;
  }
  v10 = CommonBuffer_AcquireCommonBufferFromPhysicalAddress(v8, a4, a5, a1, 828862034);
  if ( !v10 )
  {
    CommonBuffer_ReleaseBuffer(v8, (__int64)v9);
    return (unsigned int)-1073741670;
  }
  v11 = 0;
  TR_ReleaseSegment(a1, *(_QWORD **)(a1 + 176));
  v12 = (_QWORD **)(a1 + 208);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( *v12 != v12 )
  {
    XilCoreCommonBuffer_ReleaseBuffers(v8 + 88, v12);
  }
  *(_DWORD *)(a1 + 20) = a3;
  *(_QWORD *)(a1 + 176) = v9;
  *(_QWORD *)(a1 + 240) = v10;
  return v11;
}
