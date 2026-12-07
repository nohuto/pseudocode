/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 * Callers:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(HKEY *this)
{
  __int64 Setting; // rax
  __int64 DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( RegQueryValueExW(this[9], L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v6, &v7) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity(DiskSize);
    Setting = (unsigned int)CRecycleBinBase::_LoadSetting(
                              (CRecycleBinBase *)this,
                              DefaultMaxCapacity >> 20,
                              L"MaxCapacity");
  }
  else
  {
    Setting = v6;
  }
  this[11] = (HKEY)(Setting << 20);
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, 0, L"NukeOnDelete");
  return 1LL;
}
