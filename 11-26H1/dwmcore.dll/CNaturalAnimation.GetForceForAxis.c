/*
 * XREFs of ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??0CNaturalAnimationScalarForceAdapter@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ClearState@CNaturalAnimation@@AEAAXXZ
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CNaturalAnimation::GetForceForAxis(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        struct IUnknownWeakRef *a5)
{
  struct IUnknownWeakRef *v5; // r14
  _OWORD *v8; // rax
  CNaturalAnimationScalarForceAdapter *v9; // rax
  CNaturalAnimationScalarForceAdapter *v10; // rbx
  CNaturalAnimation *v11; // rcx
  signed __int32 v12; // eax
  unsigned __int32 v13; // esi
  signed __int32 WeakReference; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v8 = operator new(0x28uLL);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    v9 = CNaturalAnimationScalarForceAdapter::CNaturalAnimationScalarForceAdapter((CNaturalAnimationScalarForceAdapter *)v8);
    v10 = v9;
    if ( v9 )
    {
      (**(void (__fastcall ***)(CNaturalAnimationScalarForceAdapter *))v9)(v9);
    }
  }
  else
  {
    v10 = 0LL;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    *(float *)(a1 + 320) = a4;
    *(float *)(a1 + 284) = a3;
  }
  else
  {
    *(float *)(a1 + 316) = a4;
    *(float *)(a1 + 280) = a3;
  }
  *(_BYTE *)(a1 + 532) |= 0x10u;
  CNaturalAnimation::ClearState((CNaturalAnimation *)a1);
  v12 = CNaturalAnimation::SetupAnimationIfNecessary(v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x38Du, 0LL);
    if ( v10 )
    {
      (*(void (__fastcall **)(CNaturalAnimationScalarForceAdapter *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  else
  {
    *((_QWORD *)v10 + 3) = *(_QWORD *)(a1 + 24);
    *((_DWORD *)v10 + 4) = a2;
    a5 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&a5);
    WeakReference = CResource::GetWeakReference((CResource *)a1, &a5);
    if ( WeakReference < 0 )
    {
      ModuleFailFastForHRESULT(WeakReference, retaddr);
    }
    *((_QWORD *)v10 + 4) = a5;
    a5 = 0LL;
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&a5);
    v13 = 0;
    *(_QWORD *)v5 = v10;
  }
  return v13;
}
