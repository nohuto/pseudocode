/*
 * XREFs of ?ReportState@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DpiBrightnessReportState@@YAXPEAU_DEVICE_OBJECT@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 *     ?ReportState@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReportState@ADAPTER_RENDER@@QEAAXXZ
 *     DpiReportAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 *     McTemplateK0pqqqqjzqqx_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ReportState(DXGADAPTER *this)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int *AdapterType; // rax
  unsigned int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int *v9; // rsi
  wchar_t *v10; // r15
  unsigned int v11; // ebp
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int i; // r14d
  unsigned int j; // ebp
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int *v19; // rdi
  int v20; // r15d
  unsigned int k; // r14d
  __int64 v22; // rdx
  __int64 v23; // r8
  ADAPTER_DISPLAY *v24; // rcx
  ADAPTER_RENDER *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // [rsp+20h] [rbp-128h]
  __int64 v29; // [rsp+20h] [rbp-128h]
  __int64 v30; // [rsp+20h] [rbp-128h]
  __int64 v31; // [rsp+28h] [rbp-120h]
  __int64 v32; // [rsp+28h] [rbp-120h]
  __int64 v33; // [rsp+28h] [rbp-120h]
  __int64 v34; // [rsp+30h] [rbp-118h]
  __int64 v35; // [rsp+30h] [rbp-118h]
  __int64 v36; // [rsp+30h] [rbp-118h]
  __int64 v37; // [rsp+38h] [rbp-110h]
  __int64 v38; // [rsp+50h] [rbp-F8h]
  __int64 v39; // [rsp+58h] [rbp-F0h]
  int v40; // [rsp+C0h] [rbp-88h]
  int v41; // [rsp+D8h] [rbp-70h]
  UNICODE_STRING v42; // [rsp+100h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+110h] [rbp-38h] BYREF
  int v44; // [rsp+150h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10227;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      10227LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( bTracingEnabled )
  {
    v2 = *(_QWORD *)((char *)this + 4820);
    v3 = *((_QWORD *)this + 36);
    AdapterType = DXGADAPTER::GetAdapterType(this, &v44);
    v5 = *((_DWORD *)this + 625);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v6 = v5 >> 14;
      LOBYTE(v6) = v6 & 7;
      McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
        v6,
        &EventReportAdapter,
        v5 >> 31,
        *((_QWORD *)this + 27),
        (char)this,
        *((_DWORD *)this + 476),
        *((_QWORD *)this + 306),
        *((_DWORD *)this + 614),
        *((_QWORD *)this + 308),
        *((_DWORD *)this + 618),
        *((_DWORD *)this + 619),
        *((_DWORD *)this + 621),
        *((_DWORD *)this + 622),
        *((_DWORD *)this + 623),
        *((_DWORD *)this + 626),
        *((_DWORD *)this + 620),
        *((_DWORD *)this + 624),
        v5,
        (v5 >> 10) & 0xF,
        v6,
        (v5 >> 17) & 7,
        (v5 & 0x80000000) != 0,
        *((_DWORD *)this + 627),
        *((_DWORD *)this + 628),
        v40,
        *((_DWORD *)this + 630),
        *((_DWORD *)this + 631),
        v41,
        *((_DWORD *)this + 854),
        *AdapterType,
        v3,
        v2);
    }
  }
  DpiReportAdapter(*((PDEVICE_OBJECT *)this + 27), (__int64)this);
  if ( bTracingEnabled )
  {
    v9 = (unsigned int *)((char *)this + 3416);
    if ( *((_DWORD *)this + 854) )
    {
      v42 = 0LL;
      v10 = (wchar_t *)operator new[](0x50uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v10 )
      {
        v11 = 0;
        if ( *v9 )
        {
          do
          {
            DestinationString = 0LL;
            v12 = *((_QWORD *)this + 409) + 520LL * v11;
            RtlInitAnsiString(&DestinationString, (PCSZ)(v12 + 236));
            *(_QWORD *)&v42.Length = 5242880LL;
            v42.Buffer = v10;
            if ( RtlAnsiStringToUnicodeString(&v42, &DestinationString, 0) < 0 )
            {
              RtlInitUnicodeString(&v42, L"Unknown");
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
            {
              LODWORD(v39) = *(_DWORD *)(v12 + 344);
              LODWORD(v38) = *(_DWORD *)(v12 + 216);
              LODWORD(v37) = *(_DWORD *)(v12 + 8);
              LODWORD(v34) = *(_DWORD *)(v12 + 212);
              LODWORD(v31) = *(_DWORD *)(v12 + 208);
              LODWORD(v28) = v11;
              McTemplateK0pqqqqjzqqx_EtwWriteTransfer(
                v12 + 220,
                v13,
                v14,
                this,
                v28,
                v31,
                v34,
                v37,
                v12 + 220,
                v42.Buffer,
                v38,
                v39,
                *(_QWORD *)(v12 + 368));
            }
            for ( i = 0; i < *(_DWORD *)(v12 + 8); ++i )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
              {
                LODWORD(v34) = *(_DWORD *)(v12 + 24LL * i + 32);
                LODWORD(v31) = i;
                LODWORD(v28) = v11;
                McTemplateK0pqqqxx_EtwWriteTransfer(
                  3LL * i,
                  v13,
                  v14,
                  this,
                  v28,
                  v31,
                  v34,
                  *(_QWORD *)(v12 + 24LL * i + 16),
                  *(_QWORD *)(v12 + 24LL * i + 24));
              }
            }
            ++v11;
          }
          while ( v11 < *v9 );
          v9 = (unsigned int *)((char *)this + 3416);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
      }
      for ( j = 0; j < *v9; ++j )
      {
        v17 = 520LL * j;
        v18 = *((_QWORD *)this + 409);
        v19 = *(unsigned int **)(v17 + v18 + 512);
        if ( v19 )
        {
          v20 = *(_DWORD *)(v17 + v18 + 212);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            LODWORD(v37) = v19[48];
            LODWORD(v34) = *v19;
            LODWORD(v31) = *(_DWORD *)(v17 + v18 + 212);
            LODWORD(v28) = j;
            McTemplateK0pqtqq_EtwWriteTransfer(v17, &Dxgk_PowerPStateComponent, v8, this, v28, v31, v34, v37);
          }
          for ( k = 0; k < *v19; ++k )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
            {
              LODWORD(v34) = v19[k + 1];
              LODWORD(v31) = k;
              LODWORD(v28) = v20;
              McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v34, &Dxgk_PowerPState, v8, this, v28, v31, v34);
            }
          }
        }
      }
    }
  }
  DpiBrightnessReportState(*((struct _DEVICE_OBJECT **)this + 27), v7, v8);
  v24 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 396);
  if ( v24 )
  {
    ADAPTER_DISPLAY::ReportState(v24);
  }
  v25 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
  if ( v25 )
  {
    ADAPTER_RENDER::ReportState(v25, v22, v23);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v34) = (**((_DWORD **)this + 382) >> 15) & 3;
    LODWORD(v31) = (**((_DWORD **)this + 382) >> 17) & 1;
    LODWORD(v28) = 0;
    McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v31, &EventAdapterFeatureState, v23, this, v28, v31, v34);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v35) = (**((_DWORD **)this + 382) >> 18) & 3;
      LODWORD(v32) = (**((_DWORD **)this + 382) >> 20) & 1;
      LODWORD(v29) = 1;
      McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v32, &EventAdapterFeatureState, v26, this, v29, v32, v35);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v36) = (**((_DWORD **)this + 382) >> 25) & 3;
        LODWORD(v33) = (**((_DWORD **)this + 382) >> 27) & 1;
        LODWORD(v30) = 4;
        McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v33, &EventAdapterFeatureState, v27, this, v30, v33, v36);
      }
    }
  }
  DXGADAPTER::ReportNodeMetadata(this);
}
