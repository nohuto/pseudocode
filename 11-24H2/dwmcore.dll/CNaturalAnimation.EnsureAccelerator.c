/*
 * XREFs of ?EnsureAccelerator@CNaturalAnimation@@AEAAXW4Enum@NaturalMotionAnimationType@@@Z
 * Callers:
 *     ?GetProperty@CNaturalAnimation@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?ProcessSetBounceParameters@CNaturalAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NATURALANIMATION_SETBOUNCEPARAMETERS@@@Z
 *     ?ProcessSetSpringParameters@CNaturalAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NATURALANIMATION_SETSPRINGPARAMETERS@@@Z
 *     ?SetScalarProperty@CNaturalAnimation@@AEAAJIM@Z
 *     ?SetTimespanProperty@CNaturalAnimation@@AEAAJIAEBUTimeSpan@@@Z
 * Callees:
 *     ??$?4VCGravityBounceAccelerator@@@?$ComPtr@UIAccelerator@@@WRL@Microsoft@@QEAAAEAV012@PEAVCGravityBounceAccelerator@@@Z
 *     ??0CGravityBounceAccelerator@@QEAA@MM@Z
 *     ??0CSpringAccelerator@@QEAA@MM@Z
 *     ??2@YAPEAX_K@Z
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall CNaturalAnimation::EnsureAccelerator(__int64 a1, int a2)
{
  __int64 *v2; // rdi
  CSpringAccelerator *v3; // rbx
  int v5; // edx
  CSpringAccelerator *v6; // rax
  CGravityBounceAccelerator *v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(a1 + 432);
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 432) )
  {
    *(_DWORD *)(a1 + 440) = a2;
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v6 = (CSpringAccelerator *)operator new(0x28uLL);
      if ( v6 )
      {
        v3 = CSpringAccelerator::CSpringAccelerator(v6, 20.0, 0.69999999);
      }
      Microsoft::WRL::ComPtr<IAccelerator>::operator=<CGravityBounceAccelerator>(v2, (void (__fastcall ***)(_QWORD))v3);
    }
    else
    {
      v7 = (CGravityBounceAccelerator *)operator new(0x38uLL);
      if ( v7 )
      {
        v3 = CGravityBounceAccelerator::CGravityBounceAccelerator(v7, 10.0, 0.5);
      }
      Microsoft::WRL::ComPtr<IAccelerator>::operator=<CGravityBounceAccelerator>(v2, (void (__fastcall ***)(_QWORD))v3);
      *(_DWORD *)(*v2 + 48) = CBaseExpression::GetTracingCookie((CBaseExpression *)a1);
    }
  }
}
