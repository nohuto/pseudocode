/*
 * XREFs of ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1DMMVIDPNPRESENTPATH@@UEAA@XZ
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquirePathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // r13
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  DMMVIDPN *Container; // rax
  DMMVIDPN *v19; // r10
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DMMVIDPNTARGET *TargetFromId; // rax
  struct DMMVIDPNSOURCE *v23; // r11
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h]
  char v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+54h] [rbp-ACh]
  __int128 v40; // [rsp+58h] [rbp-A8h]
  _BYTE *v41; // [rsp+68h] [rbp-98h]
  __int128 v42; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v43; // [rsp+80h] [rbp-80h]
  _BYTE v44[80]; // [rsp+90h] [rbp-70h] BYREF
  int v45; // [rsp+E0h] [rbp-20h]

  v35 = -1;
  v5 = (unsigned int)a3;
  v7 = (unsigned int)a2;
  v36 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 7035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7035);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 7035);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
  v10[3] = v7;
  v10[4] = v5;
  v10[5] = this;
  v10[6] = a4;
  WdLogGlobalForLineNumber = 2306;
  if ( a4 )
  {
    *a4 = 0LL;
    v14 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    v15 = v14;
    if ( v14 )
    {
      v38 = 0LL;
      Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer(v14 + 160);
      if ( DMMVIDPN::GetSourceFromId(Container, v7) )
      {
        TargetFromId = DMMVIDPN::GetTargetFromId(v19, v5);
        if ( TargetFromId )
        {
          DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
            (DMMVIDPNPRESENTPATH *)v44,
            v23,
            TargetFromId,
            (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
            0xFFFFu);
          if ( v45 != 2 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2388;
          }
          DWORD2(v40) = 0;
          *(_QWORD *)&v40 = Set<DMMVIDPNPRESENTPATH>::FindByValue;
          HIDWORD(v40) = v39;
          v41 = v44;
          v43 = v44;
          v42 = v40;
          v26 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
                  v15,
                  (__int64)&v42,
                  &v38,
                  1);
          v27 = v26;
          if ( v26 == -1071774937 )
          {
            WdLogSingleEntry3(3LL, v7, v5, v15);
            WdLogGlobalForLineNumber = 2398;
            if ( v38 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2401;
            }
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v44);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
            if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v35);
            }
            return 3223192359LL;
          }
          else if ( v26 >= 0 )
          {
            v32 = v38;
            if ( !v38 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2414;
            }
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v44);
            *a4 = v32;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
            if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
            }
            return 0LL;
          }
          else
          {
            WdLogSingleEntry4(2LL, v7, v5, v15, v26);
            WdLogGlobalForLineNumber = 2408;
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v44);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
            if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v35);
            }
            return v27;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v5);
          WdLogGlobalForLineNumber = 2365;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
          if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v35);
          }
          return 3223192325LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 2351;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v35);
        }
        return 3223192324LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2330;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v35);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, 0LL, v7, v5, (__int64)this);
    WdLogGlobalForLineNumber = 2313;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v35);
      }
    }
    return 3221225485LL;
  }
}
