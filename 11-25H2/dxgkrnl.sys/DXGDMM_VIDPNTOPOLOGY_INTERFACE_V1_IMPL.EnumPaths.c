/*
 * XREFs of ?EnumPaths@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@_KPEAI2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::EnumPaths(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h]
  char v25; // [rsp+30h] [rbp-10h]

  v23 = -1;
  v24 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 6061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6061);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 6061);
  if ( a4 && a3 )
  {
    *a4 = -1;
    *a3 = -1;
    v8 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    if ( v8 )
    {
      v9 = v8 + 24;
      v10 = 0;
      v11 = *(_QWORD *)(v8 + 24);
      if ( v11 == v8 + 24 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = (_QWORD *)(v11 - 8);
      }
      if ( a2 )
      {
        while ( v12 )
        {
          v20 = v12[1];
          v12 = (_QWORD *)(v20 - 8);
          if ( v20 == v9 )
          {
            v12 = 0LL;
          }
          if ( (struct D3DKMDT_HVIDPNTOPOLOGY__ *const)(unsigned int)++v10 == a2 )
          {
            goto LABEL_11;
          }
        }
      }
      else
      {
LABEL_11:
        if ( v12 )
        {
          *a4 = *(_DWORD *)(v12[12] + 24LL);
          *a3 = *(_DWORD *)(v12[11] + 24LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
          if ( v25 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v23);
            }
          }
          return 0LL;
        }
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v23);
      }
      return 1075708748LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 3938;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v23);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 3920;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v23);
    }
    return 3221225485LL;
  }
}
