/*
 * XREFs of ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     _CAutoPlayParams::Init_::_1_::dtor$3
 *     _CAutoPlayParams::Init_::_1_::dtor$7
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$1
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(
        CAutoplayDeviceData **a1)
{
  CAutoplayDeviceData *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CAutoplayDeviceData::Release(v1);
  }
  return result;
}
