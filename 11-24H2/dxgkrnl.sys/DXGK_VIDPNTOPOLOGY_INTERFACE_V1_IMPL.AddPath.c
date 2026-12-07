/*
 * XREFs of ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiEnumerator@DMMVIDPNTOPOLOGY@@QEAAJPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AddPath(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v10; // rax
  DMMVIDPNTOPOLOGY *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h]
  char v29; // [rsp+40h] [rbp-10h]
  struct DMMVIDPNPRESENTPATH *v30; // [rsp+88h] [rbp+38h] BYREF
  struct DMMVIDPNPRESENTPATH *v31; // [rsp+90h] [rbp+40h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 7041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7041);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 7041);
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 2993;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v27);
      }
    }
    return 3223192345LL;
  }
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5);
  v10[3] = *(_DWORD *)a2;
  v10[4] = *((unsigned int *)a2 + 1);
  v10[5] = a2;
  v10[6] = this;
  WdLogGlobalForLineNumber = 2999;
  v11 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3010;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v27);
    }
    return 3223192320LL;
  }
  if ( !*((_DWORD *)a2 + 16) )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 3021;
    *((_DWORD *)a2 + 16) = 255;
  }
  if ( !*((_DWORD *)a2 + 17) )
  {
    WdLogSingleEntry3(3LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
    WdLogGlobalForLineNumber = 3033;
    memset(a2 + 19, 0, 0x100uLL);
    *((_DWORD *)a2 + 83) = 0;
    *((_DWORD *)a2 + 83) |= 1u;
    *(_QWORD *)(a2 + 17) = 1LL;
  }
  if ( *((_DWORD *)a2 + 84) != 1 || *((_QWORD *)a2 + 43) || *((_QWORD *)a2 + 44) )
  {
    WdLogSingleEntry4(3LL, *((int *)a2 + 84), *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
    WdLogGlobalForLineNumber = 3063;
    *((_DWORD *)a2 + 84) = 1;
    *((_QWORD *)a2 + 43) = 0LL;
    *((_QWORD *)a2 + 44) = 0LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  v14 = DMMVIDPNTOPOLOGY::CreateNewPath(v11, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2, &v31);
  v17 = v14;
  if ( v14 == -1071774970 )
  {
    WdLogSingleEntry3(2LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), -1071774970LL);
    WdLogGlobalForLineNumber = 3090;
    auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>(&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v27);
    }
    return 3223192326LL;
  }
  if ( v14 < 0 )
  {
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15);
    v20[3] = *(_DWORD *)a2;
    v20[4] = *((unsigned int *)a2 + 1);
    v20[5] = v17;
    WdLogGlobalForLineNumber = 3097;
    goto LABEL_30;
  }
  auto_ptr<DMMVIDPNPRESENTPATH>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))&v30,
    (__int64 (__fastcall ***)(_QWORD, __int64))v31);
  v23 = DMMVIDPNTOPOLOGY::AddPath(v11, v30, D3DKMDT_MCC_ENFORCE);
  LODWORD(v17) = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry4(7LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)v11, v23);
    WdLogGlobalForLineNumber = 3112;
LABEL_30:
    auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>(&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
    }
    return (unsigned int)v17;
  }
  v30 = 0LL;
  v24 = DMMVIDPNTOPOLOGY::ReleaseDdiEnumerator(v11, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2);
  auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>(&v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
  }
  return v24;
}
