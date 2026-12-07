/*
 * XREFs of ?AcquireTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V2_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSetImpl(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        __int64 *a4,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a5)
{
  int v6; // esi
  __int64 v7; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  DXGK_VIDPN_INTERFACE_V1_IMPL *v12; // rdx
  char *v13; // rdx
  __int64 v14; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v15; // rsi
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  DXGK_VIDPN_INTERFACE_V1_IMPL *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+20h] [rbp-20h] BYREF
  __int64 v32; // [rsp+28h] [rbp-18h]
  char v33; // [rsp+30h] [rbp-10h]

  v31 = -1;
  v6 = a3;
  v7 = (unsigned int)a2;
  v32 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 7048;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7048);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 7048);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9);
  v11[3] = this;
  v11[4] = v7;
  v11[5] = a4;
  v11[6] = a5;
  WdLogGlobalForLineNumber = 3934;
  if ( !a4 )
  {
    WdLogSingleEntry3(2LL, 0LL, v7, (__int64)this);
    WdLogGlobalForLineNumber = 3942;
LABEL_36:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
    }
    return 3221225485LL;
  }
  if ( !a5 )
  {
    WdLogSingleEntry3(2LL, 0LL, v7, (__int64)this);
    WdLogGlobalForLineNumber = 3951;
    goto LABEL_36;
  }
  *a4 = 0LL;
  *a5 = 0LL;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    v12 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 15);
    if ( v12 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) || (v13 = (char *)v12 - 8) == 0LL )
    {
LABEL_26:
      WdLogSingleEntry2(2LL, v7, (__int64)this);
      WdLogGlobalForLineNumber = 3985;
    }
    else
    {
      while ( *(_DWORD *)(*((_QWORD *)v13 + 12) + 24LL) != (_DWORD)v7 )
      {
        v22 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)v13 + 1);
        v13 = (char *)v22 - 8;
        if ( v22 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
        {
          v13 = 0LL;
        }
        if ( !v13 )
        {
          goto LABEL_26;
        }
      }
    }
    v14 = *((_QWORD *)this + 6);
    if ( v6 == 1 )
    {
      v15 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v14 + 440);
    }
    else
    {
      v15 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v14 + 448);
    }
    v16 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
    if ( (_QWORD *)*v16 == v16 || (v17 = *v16 - 8LL, *v16 == 8LL) )
    {
LABEL_18:
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 4012;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v31);
        }
      }
      return 3223192325LL;
    }
    while ( *(_DWORD *)(v17 + 24) != (_DWORD)v7 )
    {
      v18 = *(_QWORD **)(v17 + 8);
      v17 = (__int64)(v18 - 1);
      if ( v18 == v16 )
      {
        v17 = 0LL;
      }
      if ( !v17 )
      {
        goto LABEL_18;
      }
    }
    v23 = *(_QWORD *)(v17 + 104);
    if ( v23 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 96));
      v24 = *(_QWORD *)(v17 + 104);
      if ( v24 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v24 = 0LL;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4021;
LABEL_29:
    *a4 = v24 & -(__int64)(v24 != -137);
    *a5 = v15;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v31);
    }
    return 0LL;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  WdLogGlobalForLineNumber = 3973;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
  }
  return 3223192323LL;
}
