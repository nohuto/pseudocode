/*
 * XREFs of ?ReleasePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::ReleasePathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v8; // rdi
  char *v9; // r8
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v10; // rcx
  char *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h]
  char v23; // [rsp+30h] [rbp-10h]

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 7039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7039);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 7039);
  v7 = WdLogNewEntry5_WdTrace(v6, v5);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  WdLogGlobalForLineNumber = 2810;
  if ( a2 )
  {
    if ( this && *((_DWORD *)this + 46) == 1833173002 )
    {
      v8 = a2 - 4;
      if ( *(_DWORD *)v8 == 305419896 )
      {
        v9 = (char *)*((_QWORD *)v8 + 1);
        if ( v9 )
        {
          v10 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
          if ( v10 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) || (v11 = (char *)v10 - 8) == 0LL )
          {
LABEL_20:
            WdLogSingleEntry2(2LL, (__int64)v8, (__int64)this);
            WdLogGlobalForLineNumber = 2144;
            v12 = -1071774928;
            goto LABEL_14;
          }
          while ( v11 != v9 )
          {
            v16 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v11 + 1);
            v11 = (char *)v16 - 8;
            if ( v16 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
            {
              v11 = 0LL;
            }
            if ( !v11 )
            {
              goto LABEL_20;
            }
          }
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)v8 + 46));
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
        v12 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v8);
        WdLogGlobalForLineNumber = 2128;
        v12 = -1071774951;
      }
LABEL_14:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v21);
        }
      }
      return v12;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 2830;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
    }
    return 3223192320LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2816;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
    }
    return 3223192345LL;
  }
}
