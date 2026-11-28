/*
 * XREFs of ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802F7498
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802F9B5C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1802FB354 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$3 @ 0x1805EF124 (_CAutoPlayParams--Init_--_1_--dtor$3.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$7 @ 0x1805EF148 (_CAutoPlayParams--Init_--_1_--dtor$7.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10 @ 0x1805EF22A (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$10.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$1 @ 0x1805EF4EA (_s_ProcessWinUIDeviceArrival_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B9004 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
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
