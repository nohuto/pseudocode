/*
 * XREFs of ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppSwitchOperation::AppToAppSwitch(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IApplicationView *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+8h] BYREF

  v10 = a1 - 176;
  v16 = (a1 + 16) & -(__int64)(a1 != 176);
  v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v16, 1);
  v11 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v19 = 0;
    v11 = AppSwitchOperation::QueryAppToAppSwitch(v10, a2, a3, a4, v15, &v19);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)(a1 - 72) = 327697;
      if ( (a6 & 1) == 0 )
      {
        *(_DWORD *)(a1 - 72) = 327699;
      }
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 - 88), (__int64)a4);
      v11 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), v19 | 4u);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v12 = 0;
        goto LABEL_11;
      }
      v13 = 136LL;
    }
    else
    {
      v13 = 122LL;
    }
  }
  else
  {
    v13 = 118LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
    (const char *)(unsigned int)v11);
LABEL_11:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v16);
  return v12;
}
