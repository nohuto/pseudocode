/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x18017C8D0
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180072E30 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1800770C8 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180499050 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x18017C998 (-_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z.c)
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x1802283C4 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(HKEY *this)
{
  __int64 Setting; // rax
  unsigned __int64 DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( RegQueryValueExW(this[9], L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v6, &v7) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity(DiskSize);
    Setting = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = v6;
  }
  this[11] = (HKEY)(Setting << 20);
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, 0, L"NukeOnDelete");
  return 1LL;
}
