/*
 * XREFs of ??1CCaptureController@@EEAA@XZ
 * Callers:
 *     ??_ECCaptureController@@EEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@MEAA@XZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 */

void __fastcall CCaptureController::~CCaptureController(CCaptureController *this)
{
  __int64 *v2; // rcx
  __int64 *v3; // rdx
  __int64 v4; // rdx
  CCaptureController *v5; // rcx

  *(_QWORD *)this = &CCaptureController::`vftable';
  while ( 1 )
  {
    v2 = (__int64 *)*((_QWORD *)this + 19);
    v3 = (__int64 *)*((_QWORD *)this + 20);
    if ( v2 == v3 )
    {
      break;
    }
    v4 = *v2;
    v5 = *(CCaptureController **)(*v2 + 2720);
    *(_QWORD *)(v4 + 2720) = 0LL;
    if ( v5 )
    {
      CCaptureController::RemoveRenderTarget(v5, (CResource **)v4);
    }
  }
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v2,
      v3);
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 19),
      (*((_QWORD *)this + 21) - *((_QWORD *)this + 19)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  CCaptureControllerGeneratedT<CCaptureController,CResource>::~CCaptureControllerGeneratedT<CCaptureController,CResource>((struct CResource **)this);
}
