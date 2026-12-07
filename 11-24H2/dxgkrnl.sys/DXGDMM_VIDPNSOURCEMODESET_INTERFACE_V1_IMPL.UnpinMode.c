/*
 * XREFs of ?UnpinMode@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@@SAPEAVDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::UnpinMode(
        DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        __int64 a3)
{
  char v3; // r14
  DMMVIDPNSOURCEMODESET *v5; // rax
  __int64 v6; // rdx
  DMMVIDPNSOURCEMODESET *v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 Container; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v14; // edx
  __int64 v15; // rsi
  ADAPTER_DISPLAY **v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h]
  char v31; // [rsp+40h] [rbp-10h]
  DXGK_ENUM_PIVOT v32; // [rsp+80h] [rbp+30h] BYREF

  v29 = -1;
  v3 = (char)a2;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 6008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6008);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 6008);
  v5 = (DMMVIDPNSOURCEMODESET *)ExposedViaHandle<DMMVIDPNSOURCEMODESET,D3DKMDT_HVIDPNSOURCEMODESET__ *>::GetFromHandle((__int64)this);
  v7 = v5;
  if ( v5 )
  {
    v8 = DMMVIDPNSOURCEMODESET::UnpinMode(v5, v6);
    v11 = v8;
    if ( v8 < 0 )
    {
      v24 = WdLogNewEntry5_WdTrace(v10, v9);
      *(_QWORD *)(v24 + 24) = this;
      *(_QWORD *)(v24 + 32) = v11;
      WdLogGlobalForLineNumber = 704;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
      }
      return (unsigned int)v11;
    }
    else
    {
      v12 = *((_QWORD *)v7 + 14);
      if ( !v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 719;
      }
      if ( !*(_QWORD *)(v12 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v12 + 40) + 64LL);
      v14 = *(_DWORD *)(v12 + 24);
      v15 = Container;
      v16 = *(ADAPTER_DISPLAY ***)(Container + 48);
      v32.VidPnTargetId = -1;
      v32.VidPnSourceId = v14;
      v17 = VIDPN_MGR::FormalizeVidPnChange(
              v16,
              (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
              4,
              v3,
              &v32);
      v18 = v17;
      if ( v17 >= 0 )
      {
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry3(2LL, *(unsigned int *)(v12 + 24), v15, v17);
        WdLogGlobalForLineNumber = 739;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
          }
        }
        return v18;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 691;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
    }
    return 3223192328LL;
  }
}
