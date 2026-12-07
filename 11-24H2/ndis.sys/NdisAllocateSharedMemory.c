/*
 * XREFs of NdisAllocateSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??0NdisAllocateSharedMemoryTelemetry@@QEAA@_NPEBU_NDIS_SHARED_MEMORY_PARAMETERS@@H@Z
 *     ??0NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 *     ??1NdisAllocateSharedMemoryTelemetry@@QEAA@XZ
 *     ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 *     ?SetMacAddress@NdisDmaAllocationHistogramStopwatch@@QEAAXQEBE@Z
 *     __security_check_cookie
 *     ndisAllocateSharedMemoryInternal
 *     ndisGetSharedMemoryAllocationDetails
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisAllocateSharedMemory(
        NDIS_HANDLE NdisHandle,
        PNDIS_SHARED_MEMORY_PARAMETERS SharedMemoryParameters,
        PNDIS_HANDLE pAllocationHandle)
{
  int SharedMemoryAllocationDetails; // eax
  __int64 v7; // rdx
  NDIS_STATUS v8; // esi
  __int64 v9; // rdx
  unsigned int PreferredNode; // eax
  NDIS_STATUS v11; // ebx
  char v13[8]; // [rsp+28h] [rbp-190h]
  __int64 v14; // [rsp+40h] [rbp-178h] BYREF
  __int128 v15; // [rsp+48h] [rbp-170h]
  __int64 v16; // [rsp+58h] [rbp-160h]
  _BYTE v17[32]; // [rsp+60h] [rbp-158h] BYREF
  LARGE_INTEGER v18[2]; // [rsp+80h] [rbp-138h] BYREF
  __int128 v19; // [rsp+90h] [rbp-128h]
  unsigned int v20; // [rsp+A4h] [rbp-114h]
  char v21[4]; // [rsp+B0h] [rbp-108h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x37u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      NdisHandle,
      SharedMemoryParameters->Length);
  }
  *pAllocationHandle = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)&ndisGlobalStatistics);
  NdisDmaAllocationHistogramStopwatch::NdisDmaAllocationHistogramStopwatch((NdisDmaAllocationHistogramStopwatch *)v17);
  v16 = 0LL;
  v15 = 0LL;
  SharedMemoryAllocationDetails = ndisGetSharedMemoryAllocationDetails(
                                    (struct _NDIS_MINIPORT_BLOCK *)NdisHandle,
                                    (__int64)SharedMemoryParameters,
                                    (__int64)&v14);
  NdisAllocateSharedMemoryTelemetry::NdisAllocateSharedMemoryTelemetry(
    (NdisAllocateSharedMemoryTelemetry *)v18,
    v7,
    SharedMemoryParameters,
    SharedMemoryAllocationDetails);
  v8 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = *(_DWORD *)v21;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0x38u,
        (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
        *(_QWORD *)v13);
      v8 = *(_DWORD *)v21;
    }
    NdisAllocateSharedMemoryTelemetry::~NdisAllocateSharedMemoryTelemetry(v18);
    NdisDmaAllocationHistogramStopwatch::~NdisDmaAllocationHistogramStopwatch((NdisDmaAllocationHistogramStopwatch *)v17);
    return v8;
  }
  else
  {
    v9 = v16;
    if ( v16 )
    {
      NdisDmaAllocationHistogramStopwatch::SetMacAddress(
        (NdisDmaAllocationHistogramStopwatch *)v17,
        (const unsigned __int8 *const)(v16 + 120));
    }
    PreferredNode = SharedMemoryParameters->PreferredNode;
    if ( LOBYTE(v18[0].LowPart) || BYTE1(v18[0].LowPart) )
    {
      if ( (_QWORD)v15 )
      {
        v19 = *(_OWORD *)(v15 + 4008);
      }
      v20 = PreferredNode;
    }
    if ( (_DWORD)v14 == 1 )
    {
      v11 = ndisAllocateSharedMemoryInternal(&v14, v9, (__int128 *)SharedMemoryParameters, pAllocationHandle);
      *(_DWORD *)v21 = v11;
    }
    else
    {
      v11 = -1073741823;
      *(_DWORD *)v21 = -1073741823;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v11;
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0x39u,
        (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
        *(_QWORD *)v13,
        *pAllocationHandle);
      v11 = *(_DWORD *)v21;
    }
    NdisAllocateSharedMemoryTelemetry::~NdisAllocateSharedMemoryTelemetry(v18);
    NdisDmaAllocationHistogramStopwatch::~NdisDmaAllocationHistogramStopwatch((NdisDmaAllocationHistogramStopwatch *)v17);
    return v11;
  }
}
