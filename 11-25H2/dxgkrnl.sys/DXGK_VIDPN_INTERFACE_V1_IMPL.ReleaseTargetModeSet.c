/*
 * XREFs of ?ReleaseTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@QEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::ReleaseTargetModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 Container; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r11
  struct D3DKMDT_HVIDPN__ *v22; // rax
  struct D3DKMDT_HVIDPN__ *v23; // rdx
  struct D3DKMDT_HVIDPN__ **v24; // rcx
  int v25; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+28h] [rbp-18h]
  char v27; // [rsp+30h] [rbp-10h]

  v25 = -1;
  v26 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 7049;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7049);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 7049);
  v7 = WdLogNewEntry5_WdTrace(v6, v5);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  WdLogGlobalForLineNumber = 4083;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    if ( a2 && *((_DWORD *)a2 + 32) == 1833173005 )
    {
      v8 = *((_QWORD *)a2 + 14);
      if ( !v8 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4121;
      }
      if ( !*(_QWORD *)(v8 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v9 = *(_QWORD *)(v8 + 40);
      if ( !*(_QWORD *)(v9 + 72) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      if ( *(DXGK_VIDPN_INTERFACE_V1_IMPL **)(v9 + 72) == this )
      {
        v10 = *((_QWORD *)a2 + 14);
        if ( v10 == v8 )
        {
          if ( a2 == *(struct D3DKMDT_HVIDPN__ *const *)(v8 + 112) )
          {
            WdLogSingleEntry2(7LL, (__int64)a2, *(unsigned int *)(v8 + 24));
            WdLogGlobalForLineNumber = 925;
            auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)(v8 + 112), 0LL);
            if ( *((_DWORD *)a2 + 24) != 1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 930;
            }
          }
          if ( *((_DWORD *)a2 + 24) == 1
            && DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
                 *(_QWORD *)(v8 + 120),
                 (__int64)a2) )
          {
            v22 = a2 + 2;
            v23 = (struct D3DKMDT_HVIDPN__ *)*((_QWORD *)a2 + 1);
            if ( *((struct D3DKMDT_HVIDPN__ *const *)v23 + 1) != a2 + 2
              || (v24 = (struct D3DKMDT_HVIDPN__ **)*((_QWORD *)a2 + 2), *v24 != v22) )
            {
              __fastfail(3u);
            }
            *v24 = v23;
            *((_QWORD *)v23 + 1) = v24;
            *(_QWORD *)v22 = 0LL;
            *((_QWORD *)a2 + 2) = 0LL;
            --*(_QWORD *)(v21 + 32);
          }
          ReferenceCounted::Release((ReferenceCounted *)(a2 + 22));
        }
        else
        {
          WdLogSingleEntry3(2LL, v10, (__int64)a2, v8);
          WdLogGlobalForLineNumber = 914;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v25);
          }
        }
        return 0LL;
      }
      else
      {
        if ( !*(_QWORD *)(v8 + 40) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 68;
        }
        Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v8 + 40) + 64LL);
        WdLogSingleEntry3(2LL, Container, (__int64)a2, (__int64)this);
        WdLogGlobalForLineNumber = 4128;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
        }
        return 3223192368LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a2);
      WdLogGlobalForLineNumber = 4109;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v25);
      }
      return 3223192329LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 4094;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
    }
    return 3223192323LL;
  }
}
