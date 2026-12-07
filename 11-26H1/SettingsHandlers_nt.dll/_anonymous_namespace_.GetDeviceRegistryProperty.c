/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall anonymous_namespace_::GetDeviceRegistryProperty(__int64 a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  signed int LastError; // eax
  unsigned __int64 v7; // r9
  BYTE *v8; // rdx
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+50h] [rbp-838h] BYREF
  BYTE PropertyBuffer[2048]; // [rsp+70h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(PropertyBuffer, 0, sizeof(PropertyBuffer));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, PropertyBuffer, 0x800u, 0LL) )
  {
    v8 = PropertyBuffer;
  }
  else
  {
    LastError = GetLastError();
    v7 = (unsigned int)LastError;
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v7 = (unsigned __int16)LastError | 0x800F0000;
    }
    else if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      235LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v7);
    v8 = (BYTE *)&LocaleName;
  }
  std::wstring::wstring(a1, (__int64)v8);
  return a1;
}
