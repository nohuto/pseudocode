/*
 * XREFs of ?CreateVidPnCopy@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXQEAUD3DKMDT_HVIDPN__@@PEAPEAU2@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_INTERFACE_V1_IMPL::CreateVidPnCopy(
        DXGDMM_INTERFACE_V1_IMPL *this,
        __int64 a2,
        struct D3DKMDT_HVIDPN__ *const a3,
        struct D3DKMDT_HVIDPN__ **a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  const struct DMMVIDPNSOURCESET **v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  VIDPN_MGR *v17; // rbx
  struct D3DKMDT_HVIDPN__ *v18; // rdi
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  int v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h]
  char v29; // [rsp+68h] [rbp-8h]
  __int64 v30; // [rsp+B0h] [rbp+40h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 6054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6054);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 6054);
  if ( !a3 )
  {
    WdLogSingleEntry2(2LL, 0LL, a2);
    WdLogGlobalForLineNumber = 6661;
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v27);
      }
    }
    return 3221225485LL;
  }
  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, 0LL, a2);
    WdLogGlobalForLineNumber = 6670;
    goto LABEL_9;
  }
  *(_QWORD *)a3 = 0LL;
  *a4 = 0LL;
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6691;
    goto LABEL_19;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6699;
  }
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 6704;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v27);
    }
    return 3223191554LL;
  }
  v14 = (const struct DMMVIDPNSOURCESET **)ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(a2);
  if ( v14 )
  {
    v17 = *(VIDPN_MGR **)(v13 + 104);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v26, (__int64)v17);
    v18 = (struct D3DKMDT_HVIDPN__ *)*((_QWORD *)v17 + 60);
    v30 = 0LL;
    v19 = VIDPN_MGR::CreateVidPnCopyForClient(v17, v14, &v30);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v23 = v30 + 88;
      v30 = 0LL;
      *(_QWORD *)a3 = (v23 - 88) & -(__int64)(v23 != 0);
      *a4 = v18;
      auto_rc<DMMVIDPN>::reset(&v30, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v26 + 40));
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v27);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(7LL, v19);
      WdLogGlobalForLineNumber = 6745;
      auto_rc<DMMVIDPN>::reset(&v30, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v26 + 40));
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
      }
      return v20;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 6719;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v27);
    }
    return 3223192323LL;
  }
}
