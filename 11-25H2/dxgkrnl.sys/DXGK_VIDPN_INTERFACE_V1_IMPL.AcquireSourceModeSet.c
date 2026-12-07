/*
 * XREFs of ?AcquireSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 *a3,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ **a4)
{
  __int64 v5; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  DXGK_VIDPN_INTERFACE_V1_IMPL *v11; // rdx
  char *v12; // rdx
  _QWORD *v13; // rdx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rax
  DXGK_VIDPN_INTERFACE_V1_IMPL *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+20h] [rbp-20h] BYREF
  __int64 v30; // [rsp+28h] [rbp-18h]
  char v31; // [rsp+30h] [rbp-10h]

  v29 = -1;
  v5 = (unsigned int)a2;
  v30 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 7043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7043);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 7043);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
  v10[3] = this;
  v10[4] = v5;
  v10[5] = a3;
  v10[6] = a4;
  WdLogGlobalForLineNumber = 3379;
  if ( !a3 )
  {
    WdLogSingleEntry3(2LL, 0LL, v5, (__int64)this);
    WdLogGlobalForLineNumber = 3387;
    goto LABEL_35;
  }
  if ( !a4 )
  {
    WdLogSingleEntry3(2LL, 0LL, v5, (__int64)this);
    WdLogGlobalForLineNumber = 3396;
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
    }
    return 3221225485LL;
  }
  *a3 = 0LL;
  *a4 = 0LL;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    v11 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 15);
    if ( v11 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) || (v12 = (char *)v11 - 8) == 0LL )
    {
LABEL_28:
      WdLogSingleEntry2(2LL, v5, (__int64)this);
      WdLogGlobalForLineNumber = 3429;
    }
    else
    {
      while ( *(_DWORD *)(*((_QWORD *)v12 + 11) + 24LL) != (_DWORD)v5 )
      {
        v24 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)v12 + 1);
        v12 = (char *)v24 - 8;
        if ( v24 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
        {
          v12 = 0LL;
        }
        if ( !v12 )
        {
          goto LABEL_28;
        }
      }
    }
    v13 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
    v14 = *(struct D3DKMDT_HVIDPNSOURCEMODESET__ **)(*((_QWORD *)this + 6) + 432LL);
    if ( (_QWORD *)*v13 != v13 )
    {
      v15 = *v13 - 8LL;
      if ( *v13 != 8LL )
      {
        while ( *(_DWORD *)(v15 + 24) != (_DWORD)v5 )
        {
          v23 = *(_QWORD **)(v15 + 8);
          v15 = (__int64)(v23 - 1);
          if ( v23 == v13 )
          {
            v15 = 0LL;
          }
          if ( !v15 )
          {
            goto LABEL_19;
          }
        }
        v16 = *(_QWORD *)(v15 + 104);
        if ( v16 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 96));
          v17 = *(_QWORD *)(v15 + 104);
          if ( v17 )
          {
LABEL_17:
            *a3 = v17 & -(__int64)(v17 != -137);
            *a4 = v14;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v29);
              }
            }
            return 0LL;
          }
        }
        else
        {
          v17 = 0LL;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3465;
        goto LABEL_17;
      }
    }
LABEL_19:
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 3456;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v29);
    }
    return 3223192324LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3417;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
    }
    return 3223192323LL;
  }
}
