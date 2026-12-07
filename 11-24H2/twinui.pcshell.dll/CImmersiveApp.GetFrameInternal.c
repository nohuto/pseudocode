/*
 * XREFs of ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 * Callers:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByFrameProxy@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByFrameProxy@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     _lambda_e23800a51333d84ae9bc1bc47017f9c2_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetFrameInternal(CImmersiveApp *this, struct IApplicationFrameProxy **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IApplicationFrameProxy **))(**((_QWORD **)this + 40) + 136LL))(
           *((_QWORD *)this + 40),
           a2);
}
