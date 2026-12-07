/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_eb73e6eef2d65f464d4ec17450dc76de___::DoInvoke
 * Callees:
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?Release@COperationStatusService@@UEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
void __fastcall COperationStatusService::_AnimateTiles(COperationStatusService *this)
{
  char v2; // si
  char v3; // r14
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // r12
  struct DirectUI::ScrollViewer *v7; // rax
  ULONGLONG TickCount64; // rax
  __int64 v9; // rcx
  ULONGLONG v10; // r15
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rbx
  DirectUI::SimpleTimer *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  unsigned int v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h]
  unsigned int v26; // [rsp+68h] [rbp-18h] BYREF

  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v2 = 0;
  v3 = 0;
  *((_BYTE *)this + 312) = 0;
  v4 = *((_QWORD *)this + 29);
  v5 = StrToID((__int64)L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(v4, v5);
  v7 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v18, v7);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (__int64 *)this + 18,
              &v19) < 0 )
  {
LABEL_19:
    *((_BYTE *)this + 312) = 1;
    goto LABEL_20;
  }
  TickCount64 = GetTickCount64();
  v10 = TickCount64;
  if ( !*((_QWORD *)this + 40) || (v11 = (unsigned int)(TickCount64 - *((_DWORD *)this + 80)), (unsigned int)v11 > 8) )
  {
    v12 = *((_QWORD *)this + 29);
    v13 = StrToID((__int64)L"eltFooterArea");
    v25 = DirectUI::Element::FindDescendent(v12, v13);
    v26 = 0;
    DirectUI::Element::StartDefer(v25, (__int64)&v26);
    v23 = Descendent;
    v24 = 0;
    DirectUI::Element::StartDefer(Descendent, (__int64)&v24);
    v14 = 0LL;
    if ( v20 )
    {
      v15 = v19;
      do
      {
        if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v15 + 8 * v14) + 264LL))(
               *(_QWORD *)(v15 + 8 * v14),
               v10) >= 0 )
        {
          v2 = 1;
        }
        ++v14;
      }
      while ( v14 < v20 );
      v3 = 0;
    }
    if ( v24 )
    {
      DirectUI::Element::EndDefer(v23, v24);
    }
    if ( v26 )
    {
      DirectUI::Element::EndDefer(v25, v26);
    }
    if ( v2 )
    {
      COperationStatusService::_EnsureConsistentDisplayMode(this);
      *((_BYTE *)this + 312) = 1;
      COperationStatusService::_OnTileSizeChange(this);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v9, &OperationManager_TileAnimation_Frame_Skipped_Info, v11);
  }
  v3 = 1;
  *((_BYTE *)this + 312) = 1;
LABEL_20:
  v16 = v18;
  if ( v18 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v18, 0LL);
    v16 = 0LL;
    v18 = 0LL;
  }
  if ( !v3 )
  {
    if ( v2 )
    {
      *((_QWORD *)this + 40) = GetTickCount64();
      COperationStatusService::_ScrollWindowToTile(this, *((struct IOperationStatusTilePriv **)this + 42));
    }
    else
    {
      *((_QWORD *)this + 40) = 0LL;
      COperationStatusService::_ScrollWindowToTile(this, *((struct IOperationStatusTilePriv **)this + 42));
      *((_QWORD *)this + 42) = 0LL;
      v17 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
      if ( v17 )
      {
        DirectUI::SimpleTimer::Stop(v17);
      }
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v19);
  if ( v16 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v16, 0LL);
  }
}
