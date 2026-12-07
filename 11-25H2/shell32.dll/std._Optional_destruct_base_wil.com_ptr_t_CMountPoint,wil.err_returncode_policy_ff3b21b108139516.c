/*
 * XREFs of ??1?$_Optional_destruct_base@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall std::_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>::~_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    return wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)a1);
  }
  return result;
}
