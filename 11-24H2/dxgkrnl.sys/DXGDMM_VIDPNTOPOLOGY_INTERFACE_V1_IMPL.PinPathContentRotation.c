/*
 * XREFs of ?PinPathContentRotation@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::PinPathContentRotation(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3,
        int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a5)
{
  __int64 v5; // r12
  __int64 v7; // rdi
  __int64 v8; // rsi
  DMMVIDPNTOPOLOGY *v9; // rax
  struct DMMVIDPNPRESENTPATH *Path; // rax
  DMMVIDPNPRESENTPATH *v11; // rbx
  unsigned int v12; // r13d
  int v13; // eax
  __int64 v14; // r15
  __int64 Container; // rax
  int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  DMMVIDPNTOPOLOGY *v32; // [rsp+50h] [rbp-20h] BYREF
  int v33; // [rsp+58h] [rbp-18h] BYREF
  __int64 v34; // [rsp+60h] [rbp-10h]
  char v35; // [rsp+68h] [rbp-8h]

  v33 = -1;
  v5 = a4;
  v7 = (unsigned int)a3;
  v8 = (unsigned int)a2;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 6028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6028);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 6028);
  v9 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  v32 = v9;
  if ( v9 )
  {
    if ( (_DWORD)v5 == 254 )
    {
      WdLogSingleEntry4(2LL, 254LL, v8, v7, (__int64)this);
      WdLogGlobalForLineNumber = 3361;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v33);
      }
      return 3223192389LL;
    }
    else
    {
      Path = DMMVIDPNTOPOLOGY::FindPath(v9, v8, v7);
      v11 = Path;
      if ( Path )
      {
        v12 = *((_DWORD *)Path + 29);
        v13 = DMMVIDPNPRESENTPATH::PinContentRotation(Path, v5);
        v14 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry4(2LL, v5, v8, v7, v13);
          WdLogGlobalForLineNumber = 3391;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to pin rotation transformation 0x%I64x on present path (0x%I64x,0x%I64x) (status = 0x%I64x)",
            v5,
            v8,
            v7,
            v14,
            0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
          if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v33);
          }
          return (unsigned int)v14;
        }
        else
        {
          Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)v32 + 160);
          LODWORD(v32) = v8;
          HIDWORD(v32) = v7;
          v16 = VIDPN_MGR::FormalizeVidPnChange(
                  *(ADAPTER_DISPLAY ***)(Container + 48),
                  (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
                  9,
                  a5,
                  (DXGK_ENUM_PIVOT *)&v32);
          v17 = v16;
          if ( v16 < 0 )
          {
            if ( v16 == -1071774970 )
            {
              WdLogSingleEntry3(3LL, v8, v7, v5);
              WdLogGlobalForLineNumber = 3422;
            }
            else
            {
              WdLogSingleEntry4(2LL, v5, v8, v7, v16);
              WdLogGlobalForLineNumber = 3427;
            }
            if ( v12 == 254 )
            {
              if ( (int)DMMVIDPNPRESENTPATH::UnpinContentRotation(v11, v29) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 3435;
              }
            }
            else if ( (int)DMMVIDPNPRESENTPATH::PinContentRotation(v11, v12) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3441;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
            if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v33);
            }
            return v17;
          }
          else
          {
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
            if ( v35 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
              }
            }
            return 0LL;
          }
        }
      }
      else
      {
        WdLogSingleEntry3(3LL, v8, v7, (__int64)this);
        WdLogGlobalForLineNumber = 3374;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v33);
        }
        return 3223192359LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3352;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
    }
    return 3223192320LL;
  }
}
