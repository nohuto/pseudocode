/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_SOURCE_MODE@@@?$Set@VDMMVIDPNSOURCEMODE@@@@SAPEAV12@QEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetTextInfo@DMMVIDPNSOURCEMODE@@QEBAPEBW4_D3DKMDT_TEXT_RENDERING_FORMAT@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  struct DMMVIDPNTARGETMODE *PinnedMode; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DMMVIDPNTARGETMODE *v14; // rdi
  _QWORD *Instance; // r14
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // edi
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DMMVIDPNTARGETMODE *(__fastcall *v30)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-30h] BYREF
  int v31; // [rsp+28h] [rbp-28h]
  int v32; // [rsp+30h] [rbp-20h] BYREF
  __int64 v33; // [rsp+38h] [rbp-18h]
  char v34; // [rsp+40h] [rbp-10h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 24);
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 7003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7003);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 7003);
  v9 = WdLogNewEntry5_WdTrace(v8, v7);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  WdLogGlobalForLineNumber = 363;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173004 )
    {
      v31 = 0;
      v10 = *((_BYTE *)this + 136) == 0;
      v30 = DMMVIDPNTARGETMODESET::GetPinnedMode;
      if ( v10 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 500;
        v25 = -1071774944;
LABEL_26:
        WdLogSingleEntry2(2LL, (__int64)this, v25);
        WdLogGlobalForLineNumber = 417;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v32);
        }
        return (unsigned int)v25;
      }
      PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
      v14 = PinnedMode;
      if ( PinnedMode )
      {
        Instance = Set<DMMVIDPNSOURCEMODE>::SetEnumerator<_D3DKMDT_VIDPN_SOURCE_MODE>::CreateInstance((__int64)PinnedMode);
        if ( Instance )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          *((_DWORD *)Instance + 4) = *((_DWORD *)v14 + 6);
          v16 = *((_DWORD *)v14 + 18);
          *((_DWORD *)Instance + 5) = v16;
          if ( v16 != 1 )
          {
            if ( v16 == 2 )
            {
              *((enum _D3DKMDT_TEXT_RENDERING_FORMAT *)Instance + 6) = *DMMVIDPNSOURCEMODE::GetTextInfo(v14);
              goto LABEL_11;
            }
            if ( (unsigned int)(v16 - 3) >= 2 )
            {
              if ( (unsigned int)(v16 - 1) <= 3 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 579;
              }
              goto LABEL_11;
            }
          }
          *(struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)(Instance + 3) = *DMMVIDPNSOURCEMODE::GetGraphicsInfo(v14);
LABEL_11:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          *(_QWORD *)a2 = Instance + 2;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
          if ( v34 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v32);
            }
          }
          return 0LL;
        }
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 538;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v25 = -1073741801;
        goto LABEL_26;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v13, v12) + 24) = &v30;
      WdLogGlobalForLineNumber = 519;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(&v30, v22) + 24) = this;
      WdLogGlobalForLineNumber = 406;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v32);
      }
      return 1075708679LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 387;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v32);
      }
      return 3223192328LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 370;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
    }
    return 3221225485LL;
  }
}
