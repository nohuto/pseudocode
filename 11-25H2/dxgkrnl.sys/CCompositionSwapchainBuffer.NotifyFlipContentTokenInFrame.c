/*
 * XREFs of ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 * Callers:
 *     ?NotifyTokenInFrame@CCompositionSwapchainBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?NotifyDirty@CCompositionBuffer@@QEAAXAEBUIRegion@@PEBUScrollOptimization@@@Z
 *     ?NotifyFullDirty@CCompositionBuffer@@QEAAXXZ
 *     ?UpdateAttributes@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 *     ?UpdateIndependentFlipState@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSwapchainBuffer::NotifyFlipContentTokenInFrame(
        CCompositionSwapchainBuffer *this,
        const struct CFlipContentToken *a2,
        bool *a3)
{
  unsigned int v3; // ebx
  char v6; // r15
  unsigned int v8; // ecx
  __int64 v9; // rax
  bool v10; // bp

  v3 = 0;
  *a3 = 0;
  v6 = *((_BYTE *)this + 642);
  v8 = *((_DWORD *)a2 + 28);
  if ( v8 == -1 || v8 < *((_DWORD *)this + 72) )
  {
    v9 = *((_QWORD *)a2 + 15);
    *((_QWORD *)this + 92) = v9;
    *((_DWORD *)this + 73) = v9;
    v10 = 0;
    if ( *((_DWORD *)this + 99) != v8 )
    {
      *((_DWORD *)this + 99) = v8;
      *a3 = 1;
      v10 = (*(unsigned __int8 (__fastcall **)(const struct CFlipContentToken *))(*(_QWORD *)a2 + 144LL))(a2) != 0;
    }
    if ( CCompositionSwapchainBuffer::UpdateAttributes(this, a2) )
    {
      *a3 = 1;
    }
    if ( CCompositionSwapchainBuffer::UpdateIndependentFlipState(this, a2) )
    {
      *a3 = 1;
    }
    if ( v10 )
    {
      *((_BYTE *)this + 642) = 0;
    }
    if ( v6 )
    {
      CCompositionBuffer::NotifyFullDirty(this);
    }
    else
    {
      CCompositionBuffer::NotifyDirty(
        this,
        *((const struct IRegion **)a2 + 12),
        (const struct CFlipContentToken *)((char *)a2 + 68));
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
