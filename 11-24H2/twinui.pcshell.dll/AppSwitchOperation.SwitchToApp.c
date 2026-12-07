/*
 * XREFs of ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppSwitchOperation::SwitchToApp(__int64 a1, struct IApplicationView *a2, char a3)
{
  __int64 v6; // r15
  int v7; // ebx
  int SwitchToApp; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 - 176;
  v13 = (a1 + 16) & -(__int64)(a1 != 176);
  v7 = 1;
  v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v13, 1);
  SwitchToApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v9 = SwitchToApp;
  if ( SwitchToApp >= 0 )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(v6, a2, a3);
    v9 = SwitchToApp;
    if ( SwitchToApp >= 0 )
    {
      *(_DWORD *)(a1 - 72) = 1;
      if ( (a3 & 1) == 0 )
      {
        v7 = 3;
        *(_DWORD *)(a1 - 72) = 3;
      }
      if ( (a3 & 2) == 0 )
      {
        v11 = v7 | 0x10000;
        *(_DWORD *)(a1 - 72) = v11;
        if ( (a3 & 8) != 0 )
        {
          v11 |= 0x400000u;
          *(_DWORD *)(a1 - 72) = v11;
        }
        if ( (a3 & 0x10) != 0 )
        {
          *(_DWORD *)(a1 - 72) = v11 | 0x2000000;
        }
      }
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 - 88), (__int64)a2);
      SwitchToApp = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 4);
      v9 = SwitchToApp;
      if ( SwitchToApp >= 0 )
      {
        v9 = 0;
        goto LABEL_16;
      }
      v10 = 103LL;
    }
    else
    {
      v10 = 75LL;
    }
  }
  else
  {
    v10 = 72LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
    (const char *)(unsigned int)SwitchToApp);
LABEL_16:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v13);
  return v9;
}
