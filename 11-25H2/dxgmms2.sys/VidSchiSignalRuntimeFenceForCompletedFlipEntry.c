/*
 * XREFs of ?VidSchiSignalRuntimeFenceForCompletedFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_VIDSCH_FLIP_STATUS@@PEAVHwQueueStagingList@@@Z
 * Callers:
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned int *__fastcall VidSchiSignalRuntimeFenceForCompletedFlipEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        struct HwQueueStagingList *a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  bool v9; // zf
  unsigned int v10; // r10d
  int v11; // r8d
  int v12; // eax
  char v13; // dl
  char v14; // cl
  int v15; // eax
  unsigned int *result; // rax
  __int64 v17; // rdi
  __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 *v25; // [rsp+20h] [rbp-39h]
  unsigned __int64 *v26; // [rsp+20h] [rbp-39h]
  __int64 v27; // [rsp+28h] [rbp-31h]
  unsigned __int64 v28; // [rsp+50h] [rbp-9h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v29; // [rsp+58h] [rbp-1h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v30; // [rsp+60h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int *v32; // [rsp+70h] [rbp+17h]
  unsigned int v33; // [rsp+78h] [rbp+1Fh]
  unsigned int v34; // [rsp+7Ch] [rbp+23h]
  int v35; // [rsp+80h] [rbp+27h]
  int v36; // [rsp+84h] [rbp+2Bh]
  int v37; // [rsp+88h] [rbp+2Fh]

  v32 = *(unsigned int **)(a2 + 1192);
  v31 = a1;
  v7 = *v32;
  v8 = *v32 & 0x3FF;
  v9 = *(_BYTE *)(a1 + 156) == 0;
  v33 = v8;
  if ( v9 )
  {
    v10 = 0;
  }
  else
  {
    v10 = (v7 >> 10) & 0x3FF;
  }
  v11 = 0;
  v34 = v10;
  v9 = !_BitScanForward((unsigned int *)&v12, v8);
  v13 = -1;
  v35 = 0;
  v14 = -1;
  if ( !v9 )
  {
    v14 = v12;
  }
  v36 = v14;
  v9 = !_BitScanForward((unsigned int *)&v15, v10);
  if ( !v9 )
  {
    v13 = v15;
  }
  result = (unsigned int *)(unsigned int)v13;
  v37 = v13;
  while ( v8 || v10 )
  {
    v17 = *(_QWORD *)(a2 + 1192);
    v18 = v11 * ((8 * *(_DWORD *)(v17 + 8) + 231) & 0xFFFFFFF8);
    if ( *(_QWORD *)(v18 + v17 + 208) )
    {
      v29 = *(struct _VIDSCH_SYNC_OBJECT **)(v11 * ((8 * *(_DWORD *)(v17 + 8) + 231) & 0xFFFFFFF8) + v17 + 208);
      v28 = *(_QWORD *)(v18 + v17 + 216);
      if ( (int)VidSchiSignalSyncObjectsFromCpu(a4, 1u, &v29, 0, &v28, 0LL) < 0 )
      {
        v19 = v28;
        WdLogSingleEntry2(1LL, *(_QWORD *)(v18 + v17 + 208), v28);
        v25 = *(unsigned __int64 **)(v18 + v17 + 208);
        WdLogGlobalForLineNumber = 23575;
        DxgkLogInternalTriageEvent(
          v20,
          0x40000LL,
          v21,
          (__int64)L"Failed to signal RuntimeFlipToFence 0x%p value 0x%I64x",
          (__int64)v25,
          v19,
          0LL,
          0LL);
      }
    }
    if ( *(_QWORD *)(v18 + v17 + 224) && a3 )
    {
      v30 = *(struct _VIDSCH_SYNC_OBJECT **)(v18 + v17 + 224);
      v22 = (__int64 *)(v18 + v17 + 232);
      if ( (int)VidSchiSignalSyncObjectsFromCpu(a4, 1u, &v30, 0, (const unsigned __int64 *)v22, 0LL) < 0 )
      {
        WdLogSingleEntry2(1LL, *(_QWORD *)(v18 + v17 + 224), *v22);
        v27 = *v22;
        v26 = *(unsigned __int64 **)(v18 + v17 + 224);
        WdLogGlobalForLineNumber = 23598;
        DxgkLogInternalTriageEvent(
          v23,
          0x40000LL,
          v24,
          (__int64)L"Failed to signal RuntimeFlipAwayFence 0x%p value 0x%I64x",
          (__int64)v26,
          v27,
          0LL,
          0LL);
      }
    }
    result = VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v31);
    v11 = v35;
    v10 = v34;
    v8 = v33;
  }
  return result;
}
