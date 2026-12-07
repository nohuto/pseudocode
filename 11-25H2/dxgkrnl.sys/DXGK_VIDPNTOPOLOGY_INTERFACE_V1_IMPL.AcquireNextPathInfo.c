/*
 * XREFs of ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquireNextPathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v16; // rdx
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v17; // rcx
  char *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+20h] [rbp-50h] BYREF
  __int64 v38; // [rsp+28h] [rbp-48h]
  char v39; // [rsp+30h] [rbp-40h]
  __int128 v40; // [rsp+38h] [rbp-38h]
  __int64 v41; // [rsp+48h] [rbp-28h]
  __int128 v42; // [rsp+50h] [rbp-20h] BYREF
  char *v43; // [rsp+60h] [rbp-10h]
  __int64 v44; // [rsp+A0h] [rbp+30h] BYREF

  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 33, 1u);
  v37 = -1;
  v38 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 7037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerEnter, v8, 7037);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 7037);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9);
  v11[3] = a2;
  v11[4] = this;
  v11[5] = a3;
  WdLogGlobalForLineNumber = 2557;
  if ( !a3 )
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 2564;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v37);
    }
    return 3221225485LL;
  }
  *(_QWORD *)&a3->VidPnSourceId = 0LL;
  if ( !this || *((_DWORD *)this + 46) != 1833173002 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 2585;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v37);
    }
    return 3223192320LL;
  }
  v12 = (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL);
  if ( !v12 || *(_DWORD *)v12 != 305419896 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 2598;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v37);
      }
    }
    return 3223192345LL;
  }
  v16 = *(char **)(v12 + 8);
  if ( !v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2611;
LABEL_29:
    WdLogSingleEntry2(2LL, v12, (__int64)this);
    WdLogGlobalForLineNumber = 2618;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v37);
    }
    return 3223192368LL;
  }
  v17 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
  if ( v17 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
  {
    goto LABEL_29;
  }
  v18 = (char *)v17 - 8;
  if ( !v18 )
  {
    goto LABEL_29;
  }
  while ( v18 != v16 )
  {
    v28 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v18 + 1);
    v18 = (char *)v28 - 8;
    if ( v28 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
    {
      v18 = 0LL;
    }
    if ( !v18 )
    {
      goto LABEL_29;
    }
  }
  v41 = *(_QWORD *)(v12 + 8);
  *(_QWORD *)&v40 = DMMVIDPNTOPOLOGY::GetNextPath;
  HIDWORD(v40) = HIDWORD(v38);
  DWORD2(v40) = 0;
  v44 = 0LL;
  v43 = v16;
  v42 = v40;
  v19 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
          (__int64)this,
          (__int64)&v42,
          &v44,
          1);
  v22 = v19;
  if ( v19 == -1071774937 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v21, v20) + 24) = this;
    WdLogGlobalForLineNumber = 2636;
    if ( v44 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2639;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v37);
    }
    return 1075708748LL;
  }
  else if ( v19 < 0 )
  {
    WdLogSingleEntry3(2LL, v12, (__int64)this, v19);
    WdLogGlobalForLineNumber = 2648;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v37);
    }
    return v22;
  }
  else
  {
    v25 = v44;
    if ( !v44 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2654;
    }
    *(_QWORD *)&a3->VidPnSourceId = v25;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v37);
    }
    return 0LL;
  }
}
