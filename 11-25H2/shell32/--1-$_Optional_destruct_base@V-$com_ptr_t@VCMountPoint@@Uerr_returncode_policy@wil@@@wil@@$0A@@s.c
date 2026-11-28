/*
 * XREFs of ??1?$_Optional_destruct_base@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x1805C65E8
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>::~_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)a1);
  return result;
}
