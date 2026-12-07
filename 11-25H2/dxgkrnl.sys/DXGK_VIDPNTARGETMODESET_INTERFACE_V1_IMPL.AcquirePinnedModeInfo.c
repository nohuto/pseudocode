/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  struct DMMVIDPNTARGETMODE *PinnedMode; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DMMVIDPNTARGETMODE *v13; // rsi
  _QWORD *Instance; // rdi
  _QWORD *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DMMVIDPNTARGETMODE *(__fastcall *v32)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-30h] BYREF
  int v33; // [rsp+28h] [rbp-28h]
  int v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+38h] [rbp-18h]
  char v36; // [rsp+40h] [rbp-10h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 28);
  v34 = -1;
  v35 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 7011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7011);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 7011);
  v9 = WdLogNewEntry5_WdTrace(v8, v7);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  WdLogGlobalForLineNumber = 1185;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173005 )
    {
      v33 = 0;
      v32 = DMMVIDPNTARGETMODESET::GetPinnedMode;
      if ( !*((_BYTE *)this + 136) )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 638;
        v27 = -1071774944;
LABEL_34:
        WdLogSingleEntry2(2LL, (__int64)this, v27);
        WdLogGlobalForLineNumber = 1239;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
        if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v34);
        }
        return (unsigned int)v27;
      }
      PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
      v13 = PinnedMode;
      if ( PinnedMode )
      {
        Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance((__int64)PinnedMode);
        if ( Instance )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          v15 = Instance + 2;
          *(_DWORD *)v15 = *((_DWORD *)v13 + 6);
          *(_OWORD *)(v15 + 1) = *(_OWORD *)((char *)v13 + 72);
          *(_OWORD *)(v15 + 3) = *(_OWORD *)((char *)v13 + 88);
          *(_OWORD *)(v15 + 5) = *(_OWORD *)((char *)v13 + 104);
          v15[7] = *((_QWORD *)v13 + 15);
          *((_DWORD *)v15 + 16) = *((_DWORD *)v13 + 32);
          if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(v13) )
          {
            *(_QWORD *)((char *)v15 + 68) = *((_QWORD *)v13 + 18);
          }
          else
          {
            v16 = *((_QWORD *)this + 14);
            if ( !*(_QWORD *)(v16 + 40) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 68;
            }
            v17 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v16 + 40) + 64LL) + 48);
            if ( !*(_QWORD *)(v17 + 8) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 68;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v17 + 8) + 24LL) & 0x20) != 0 )
            {
              v18 = -2;
            }
            else
            {
              v18 = -1;
            }
            *((_DWORD *)v15 + 18) = v18;
            *((_DWORD *)v15 + 17) = v18;
          }
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          *(_QWORD *)a2 = v15;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
          if ( v36 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v34);
            }
          }
          return 0LL;
        }
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 676;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v27 = -1073741801;
        goto LABEL_34;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = &v32;
      WdLogGlobalForLineNumber = 657;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(&v32, v24) + 24) = this;
      WdLogGlobalForLineNumber = 1228;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v34);
      }
      return 1075708679LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 1209;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v34);
      }
      return 3223192329LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 1192;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v34);
    }
    return 3221225485LL;
  }
}
