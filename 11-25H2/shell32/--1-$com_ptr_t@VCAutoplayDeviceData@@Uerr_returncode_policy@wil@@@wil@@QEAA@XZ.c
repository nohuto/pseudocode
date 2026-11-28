/*
 * XREFs of ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802FF238
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18030107C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x180302874 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180308258 (s_ProcessWinUIDeviceArrival.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$3 @ 0x180605F9B (_CAutoPlayParams--Init_--_1_--dtor$3.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$7 @ 0x180605FBF (_CAutoPlayParams--Init_--_1_--dtor$7.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10 @ 0x1806060A1 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$10.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$1 @ 0x180606361 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B3424 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(
        CAutoplayDeviceData **a1)
{
  CAutoplayDeviceData *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CAutoplayDeviceData::Release(v1);
  return result;
}
