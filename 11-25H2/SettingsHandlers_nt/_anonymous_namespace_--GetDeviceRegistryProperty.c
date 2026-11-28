/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18007E0C8
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18008AB50 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800903B0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008B948 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_QWORD *__fastcall anonymous_namespace_::GetDeviceRegistryProperty(_QWORD *a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  signed int LastError; // eax
  BYTE *v7; // rdx
  int PropertyBuffer; // [rsp+20h] [rbp-868h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+50h] [rbp-838h] BYREF
  BYTE v11[2048]; // [rsp+70h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(v11, 0, sizeof(v11));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, v11, 0x800u, 0LL) )
  {
    v7 = v11;
  }
  else
  {
    LastError = GetLastError();
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      LastError = (unsigned __int16)LastError | 0x800F0000;
    }
    else if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)LastError,
      PropertyBuffer);
    v7 = (BYTE *)&LocaleName;
  }
  std::wstring::wstring(a1, v7);
  return a1;
}
