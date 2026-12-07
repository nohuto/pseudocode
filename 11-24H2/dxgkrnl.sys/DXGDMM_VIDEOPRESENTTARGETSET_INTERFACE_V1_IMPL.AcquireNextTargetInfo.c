/*
 * XREFs of ?AcquireNextTargetInfo@DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedTargetInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDEOPRESENTTARGETSET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAEQEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@@SAPEAVDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AcquireNextTargetInfo(
        DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDEOPRESENTTARGETSET__ *const a2,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a3,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+20h] [rbp-50h] BYREF
  __int64 v30; // [rsp+28h] [rbp-48h]
  char v31; // [rsp+30h] [rbp-40h]
  __int128 v32; // [rsp+38h] [rbp-38h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  __int128 v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+60h] [rbp-10h]
  __int64 v36; // [rsp+B0h] [rbp+40h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 6046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6046);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 6046);
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    v10 = ExposedViaHandle<DMMVIDEOPRESENTTARGETSET,D3DKMDT_HVIDEOPRESENTTARGETSET__ *>::GetFromHandle((__int64)this);
    if ( v10 )
    {
      v13 = (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL);
      if ( v13 && *(_DWORD *)v13 == 305419896 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( !v14 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5688;
        }
        if ( DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::ContainsByReference(
               v10 + 8,
               v14) )
        {
          DWORD2(v32) = 0;
          *(_QWORD *)&v32 = DMMVIDEOPRESENTTARGETSET::GetNextTarget;
          HIDWORD(v32) = HIDWORD(v30);
          v33 = v14;
          v34 = v32;
          v36 = 0LL;
          v35 = v14;
          v19 = DMMVIDEOPRESENTTARGETSET::AcquireDdiEnumeratorCachedTargetInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDEOPRESENTTARGET *,DMMVIDEOPRESENTTARGETSET,DMMVIDEOPRESENTTARGET const *>>>(
                  v10,
                  (__int64)&v34,
                  &v36);
          if ( v19 == -1071774971 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, v17) + 24) = v10;
            WdLogGlobalForLineNumber = 5714;
            if ( v36 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5717;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
            }
            return 1075708748LL;
          }
          else if ( v19 >= 0 )
          {
            v24 = v36;
            if ( !v36 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5732;
            }
            *(_QWORD *)&a3->Id = v24;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
            }
            return 0LL;
          }
          else
          {
            WdLogSingleEntry2(2LL, v13, v10);
            WdLogGlobalForLineNumber = 5726;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
            }
            return (unsigned int)v19;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v13, v10);
          WdLogGlobalForLineNumber = 5695;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
          if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v29);
          }
          return 3223192368LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 5675;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
        }
        return 3223192325LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 5662;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v29);
      }
      return 3223192342LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 5641;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v29);
      }
    }
    return 3221225485LL;
  }
}
