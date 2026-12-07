/*
 * XREFs of ?ReleaseModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v8; // rdx
  char *v9; // r9
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v10; // rcx
  char *v11; // rcx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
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
    v21 = 7004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7004);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 7004);
  v7 = WdLogNewEntry5_WdTrace(v6, v5);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  WdLogGlobalForLineNumber = 463;
  if ( a2 )
  {
    if ( this && *((_DWORD *)this + 32) == 1833173004 )
    {
      v8 = a2 - 4;
      if ( *((_DWORD *)a2 - 4) == 305419896 )
      {
        v9 = (char *)*((_QWORD *)v8 + 1);
        if ( !v9 )
        {
LABEL_22:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2 - 4);
          v13 = 0;
          goto LABEL_17;
        }
        v10 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 6);
        if ( v10 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
        {
          v11 = (char *)v10 - 8;
          if ( v11 )
          {
            while ( v11 != v9 )
            {
              v12 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v11 + 1);
              v11 = (char *)v12 - 8;
              if ( v12 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
              {
                v11 = 0LL;
              }
              if ( !v11 )
              {
                goto LABEL_16;
              }
            }
            goto LABEL_22;
          }
        }
LABEL_16:
        WdLogSingleEntry2(2LL, (__int64)v8, (__int64)this);
        WdLogGlobalForLineNumber = 692;
        v13 = -1071774928;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v8);
        WdLogGlobalForLineNumber = 676;
        v13 = -1071774960;
      }
LABEL_17:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
        }
      }
      return v13;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 483;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
    }
    return 3223192328LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 469;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
    }
    return 3223192336LL;
  }
}
