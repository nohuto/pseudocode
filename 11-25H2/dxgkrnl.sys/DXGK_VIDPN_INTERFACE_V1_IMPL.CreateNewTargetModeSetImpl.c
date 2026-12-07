/*
 * XREFs of ?CreateNewTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     ?CreateNewTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?CreateNewTargetModeSet@DXGK_VIDPN_INTERFACE_V2_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ?CreateNewCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::CreateNewTargetModeSetImpl(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        unsigned __int64 *a4,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a5)
{
  __int64 v6; // r12
  int v7; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ **v12; // rdi
  __int64 v13; // rax
  DMMVIDPN *v14; // rcx
  __int64 v15; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v16; // r14
  DMMVIDPNTARGET *TargetFromId; // rax
  DMMVIDPNTARGET *v18; // rsi
  int NewCofuncModeSet; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+20h] [rbp-20h] BYREF
  __int64 v33; // [rsp+28h] [rbp-18h]
  char v34; // [rsp+30h] [rbp-10h]
  __int64 v35; // [rsp+70h] [rbp+30h] BYREF

  v32 = -1;
  v6 = (unsigned int)a2;
  v7 = a3;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 7050;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7050);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 7050);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9);
  v12 = a5;
  v11[3] = this;
  v11[4] = a4;
  v11[5] = v12;
  WdLogGlobalForLineNumber = 4178;
  if ( a4 )
  {
    if ( v12 )
    {
      *a4 = 0LL;
      *v12 = 0LL;
      v13 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
      v14 = (DMMVIDPN *)v13;
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 48);
        if ( v7 == 1 )
        {
          v16 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v15 + 440);
        }
        else
        {
          v16 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v15 + 448);
        }
        TargetFromId = DMMVIDPN::GetTargetFromId(v14, v6);
        v18 = TargetFromId;
        if ( TargetFromId )
        {
          v35 = 0LL;
          a5 = 0LL;
          NewCofuncModeSet = DMMVIDPNTARGET::CreateNewCofuncModeSet(TargetFromId, (struct DMMVIDPNTARGETMODESET **)&a5);
          v20 = NewCofuncModeSet;
          if ( NewCofuncModeSet < 0 )
          {
            WdLogSingleEntry2(7LL, *((unsigned int *)v18 + 6), NewCofuncModeSet);
            WdLogGlobalForLineNumber = 4258;
            auto_rc<DMMVIDPNTARGETMODESET>::reset(&v35, 0LL);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
            }
            return v20;
          }
          else
          {
            *a4 = (unsigned __int64)a5 & -(__int64)((struct D3DKMDT_HVIDPNTARGETMODESET__ **)((char *)a5 + 137) != 0LL);
            *v12 = v16;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v32);
              }
            }
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v6);
          WdLogGlobalForLineNumber = 4242;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
          if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
          }
          return 3223192325LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 4216;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
        }
        return 3223192323LL;
      }
    }
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 4195;
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 4186;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v32);
  }
  return 3221225485LL;
}
