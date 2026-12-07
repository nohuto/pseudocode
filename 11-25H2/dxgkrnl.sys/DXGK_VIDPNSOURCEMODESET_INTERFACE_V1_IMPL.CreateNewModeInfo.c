/*
 * XREFs of ?CreateNewModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::CreateNewModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        struct _D3DKMDT_VIDPN_SOURCE_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h]
  char v26; // [rsp+30h] [rbp-10h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 25);
  v24 = -1;
  v25 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 7005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7005);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 7005);
  v9 = WdLogNewEntry5_WdTrace(v8, v7);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  WdLogGlobalForLineNumber = 527;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173004 )
    {
      v10 = 0LL;
      v11 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v12 = v11;
      if ( v11 )
      {
        v11[1] = 0LL;
        *(_DWORD *)v11 = 305419896;
        *((_OWORD *)v11 + 1) = 0LL;
        *((_OWORD *)v11 + 2) = 0LL;
        v11[6] = 0LL;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        ++*((_DWORD *)this + 20);
        v10 = v12 + 2;
        v13 = *((_DWORD *)this + 20);
        v14 = 0;
        *((_DWORD *)v12 + 5) = 0;
        *((_DWORD *)v12 + 4) = v13;
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 422;
        v14 = -1073741801;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 570;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
        if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
        }
        return (unsigned int)v14;
      }
      else
      {
        *(_QWORD *)a2 = v10;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
        if ( v26 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
          }
        }
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 550;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v24);
      }
      return 3223192328LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 533;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v24);
    }
    return 3223192336LL;
  }
}
