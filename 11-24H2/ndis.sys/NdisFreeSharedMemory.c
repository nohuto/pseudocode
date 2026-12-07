/*
 * XREFs of NdisFreeSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??0NdisFreeSharedMemoryTelemetry@@QEAA@PEBU_NDIS_SHARED_MEMORY_BLOCK@@@Z
 *     ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?Stop@NdisStatisticalStopwatch@@QEAA_KXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisFreeSharedMemory(NDIS_HANDLE NdisHandle, NDIS_HANDLE AllocationHandle)
{
  NDIS_HANDLE v4; // rbp
  LARGE_INTEGER PerformanceCounter; // rdi
  char v6; // al
  int v7; // ecx
  KIRQL v8; // r9
  _QWORD *v9; // rdx
  NDIS_HANDLE *v10; // rcx
  _QWORD *v11; // r8
  NDIS_HANDLE *v12; // rdx
  struct _NDIS_SG_DMA_BLOCK *v13; // r14
  _DMA_ADAPTER *DmaAdapterObject; // rcx
  NDIS_HANDLE *v15; // rdx
  NDIS_HANDLE *v16; // rcx
  int MessageGuid; // [rsp+20h] [rbp-128h]
  int v18; // [rsp+30h] [rbp-118h] BYREF
  LARGE_INTEGER v19; // [rsp+38h] [rbp-110h]
  LARGE_INTEGER v20[26]; // [rsp+40h] [rbp-108h] BYREF

  v4 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x47u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      AllocationHandle);
  }
  _InterlockedIncrement64(&qword_140121FF8);
  v18 = 6;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v19 = PerformanceCounter;
  NdisFreeSharedMemoryTelemetry::NdisFreeSharedMemoryTelemetry(
    (NdisFreeSharedMemoryTelemetry *)v20,
    (const struct _NDIS_SHARED_MEMORY_BLOCK *)AllocationHandle);
  if ( NdisHandle )
  {
    v6 = *(_BYTE *)NdisHandle;
    if ( *(_BYTE *)NdisHandle == 18 )
    {
      v4 = NdisHandle;
      NdisHandle = (NDIS_HANDLE)*((_QWORD *)NdisHandle + 2);
    }
    else if ( v6 != 17 )
    {
      if ( v6 != 1 )
      {
        goto LABEL_4;
      }
      NdisHandle = 0LL;
    }
    if ( AllocationHandle && NdisHandle )
    {
      v7 = *((_DWORD *)AllocationHandle + 12);
      if ( (v7 & 0x3F) == 1 )
      {
        v13 = (struct _NDIS_SG_DMA_BLOCK *)*((_QWORD *)NdisHandle + 63);
        if ( v13 )
        {
          DmaAdapterObject = v13->DmaAdapterObject;
          if ( DmaAdapterObject )
          {
            LOBYTE(MessageGuid) = 1;
            ((void (__fastcall *)(_DMA_ADAPTER *, _QWORD, _QWORD, _QWORD, int))DmaAdapterObject->DmaOperations->FreeCommonBuffer)(
              DmaAdapterObject,
              *((unsigned int *)AllocationHandle + 36),
              *((_QWORD *)AllocationHandle + 13),
              *((_QWORD *)AllocationHandle + 19),
              MessageGuid);
            ndisDereferenceDmaAdapter(v13);
            goto LABEL_16;
          }
        }
      }
      else
      {
        if ( (v7 & 0x3F) == 2 )
        {
          MmFreeContiguousMemorySpecifyCache(
            *((PVOID *)AllocationHandle + 19),
            *((unsigned int *)AllocationHandle + 36),
            MmCached);
LABEL_16:
          _InterlockedAdd64(&qword_140122008, *((unsigned int *)AllocationHandle + 36));
          v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisHandle + 12);
          *((_QWORD *)NdisHandle + 65) = KeGetCurrentThread();
          v9 = *(_QWORD **)AllocationHandle;
          if ( *(NDIS_HANDLE *)(*(_QWORD *)AllocationHandle + 8LL) == AllocationHandle )
          {
            v10 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 1);
            if ( *v10 == AllocationHandle )
            {
              *v10 = v9;
              v9[1] = v10;
              if ( v4 )
              {
                v15 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 2);
                if ( v15[1] != (char *)AllocationHandle + 16 )
                {
                  goto LABEL_22;
                }
                v16 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 3);
                if ( *v16 != (char *)AllocationHandle + 16 )
                {
                  goto LABEL_22;
                }
                *v16 = v15;
                v15[1] = v16;
              }
              v11 = (_QWORD *)*((_QWORD *)AllocationHandle + 4);
              if ( (NDIS_HANDLE)v11[1] == (char *)AllocationHandle + 32 )
              {
                v12 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 5);
                if ( *v12 == (char *)AllocationHandle + 32 )
                {
                  *v12 = v11;
                  v11[1] = v12;
                  *((_QWORD *)NdisHandle + 65) = 0LL;
                  KeReleaseSpinLock((PKSPIN_LOCK)NdisHandle + 12, v8);
                  ExFreePoolWithTag(AllocationHandle, 0);
                  PerformanceCounter = v19;
                  goto LABEL_4;
                }
              }
            }
          }
LABEL_22:
          __fastfail(3u);
        }
        if ( (v7 & 4) != 0 )
        {
          if ( v4 )
          {
            goto LABEL_16;
          }
LABEL_36:
          (*((void (__fastcall **)(_QWORD, _QWORD))AllocationHandle + 10))(
            *((_QWORD *)AllocationHandle + 11),
            *((_QWORD *)AllocationHandle + 12));
          goto LABEL_16;
        }
        if ( (v7 & 8) != 0 )
        {
          goto LABEL_36;
        }
      }
    }
  }
LABEL_4:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x48u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids);
  }
  NdisFreeSharedMemoryTelemetry::~NdisFreeSharedMemoryTelemetry(v20);
  if ( PerformanceCounter.QuadPart )
  {
    NdisStatisticalStopwatch::Stop((NdisStatisticalStopwatch *)&v18);
  }
}
