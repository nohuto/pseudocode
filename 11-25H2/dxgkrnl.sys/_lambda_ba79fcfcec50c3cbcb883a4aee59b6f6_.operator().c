/*
 * XREFs of _lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_::operator()
 * Callers:
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 *     _DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?SwapChainAbandonInternal@@YAJPEAVDXGSWAPCHAIN@@_N@Z
 *     Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline
 */

int *__fastcall lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_::operator()(int **a1)
{
  int *result; // rax
  struct DXGSWAPCHAIN **v3; // rcx
  int v4; // eax

  result = (int *)Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = *a1;
    if ( **a1 < 0 )
    {
      result = a1[1];
      v3 = (struct DXGSWAPCHAIN **)*((_QWORD *)result + 354);
      if ( v3 )
      {
        v4 = SwapChainAbandonInternal(*v3);
        if ( v4 < 0 )
        {
          WdLogSingleEntry2(3LL, **((_QWORD **)a1[1] + 354), v4);
          WdLogGlobalForLineNumber = 1475;
        }
        ObfDereferenceObject(*((PVOID *)a1[1] + 354));
        result = a1[1];
        *((_QWORD *)result + 354) = 0LL;
      }
    }
  }
  return result;
}
