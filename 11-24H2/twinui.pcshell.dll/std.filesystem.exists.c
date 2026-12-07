/*
 * XREFs of ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 *     _lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0filesystem_error@filesystem@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBVpath@12@Verror_code@2@@Z
 *     ?_Get_any_status@filesystem@std@@YA?AU_File_status_and_error@12@AEBVpath@12@W4__std_fs_stats_flags@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
bool __fastcall std::filesystem::exists(std::filesystem *this, const struct std::filesystem::path *a2)
{
  unsigned int *any_status; // rax
  unsigned int v4; // ecx
  bool result; // al
  __int128 v6; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v7; // [rsp+30h] [rbp-C8h]
  _QWORD v8[4]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE pExceptionObject[152]; // [rsp+60h] [rbp-98h] BYREF

  any_status = std::filesystem::_Get_any_status((unsigned int *)&v6, (__int64)this);
  v7 = *(_QWORD *)any_status;
  v4 = any_status[2];
  LODWORD(v6) = v4;
  *((_QWORD *)&v6 + 1) = &`std::_Immortalize_memcpy_image<std::_System_error_category>'::`2'::_Static;
  result = 0;
  if ( (_DWORD)v7 )
  {
    return (_DWORD)v7 != 1;
  }
  if ( v4 )
  {
    std::string::string(v8, "exists");
    std::filesystem::filesystem_error::filesystem_error((__int64)pExceptionObject, (__int64)v8, this, &v6, v6);
    throw (std::filesystem::filesystem_error *)pExceptionObject;
  }
  return result;
}
