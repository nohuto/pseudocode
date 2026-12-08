/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  char v4; // r15
  __int64 v5; // rax
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  struct IUnknown *v10; // rbx
  HWND HWND; // rax
  int v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)this + 19);
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147467259;
  }
  v7 = 0LL;
  if ( !v5 )
  {
    goto LABEL_16;
  }
  v8 = *((_QWORD *)this + 19);
  do
  {
    v9 = v8;
    if ( v4 || v6 < 0 )
    {
      break;
    }
    v10 = *(struct IUnknown **)(*((_QWORD *)this + 18) + 8 * v7);
    if ( v10 )
    {
      ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->AddRef)(v10);
    }
    v13 = 0;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v10->lpVtbl[3].QueryInterface)(v10, &v13);
    if ( v6 >= 0 && v13 == a2 )
    {
      CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
        (_QWORD *)this + 18,
        v7);
      if ( (int)COperationStatusService::_AddTileForPendingRemoval(this, v10) < 0 )
      {
        v10 = 0LL;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_c5d796957c373b8dc77fcdc260f6c7fa_Traceguids);
        }
      }
      else
      {
        HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
        PostMessageW(HWND, 0x8001u, 0LL, 0LL);
      }
      v4 = 1;
    }
    if ( v10 )
    {
      ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
    }
    ++v7;
    v9 = *((_QWORD *)this + 19);
    v8 = v9;
  }
  while ( v7 < v9 );
  if ( !v9 )
  {
LABEL_16:
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v6;
}
