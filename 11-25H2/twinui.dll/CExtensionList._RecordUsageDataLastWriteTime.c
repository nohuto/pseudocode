/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  char *v2; // rcx
  int v3; // ebx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)*((_QWORD *)this + 9);
  rclsid = 0LL;
  v3 = UAGetLoggerIDByContractID(v2, &rclsid);
  if ( v3 >= 0 )
  {
    lpsz = 0LL;
    v3 = StringFromCLSID(&rclsid, &lpsz);
    if ( v3 >= 0 )
    {
      v3 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             (__int64)lpsz,
             1,
             (PFILETIME)this + 14);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpsz);
  }
  return (unsigned int)v3;
}
