/*
 * XREFs of ?EnsureBcp47LangsLibraryIsLoaded@@YA_NXZ @ 0x18025FAE8
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x18018326C (-IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ @ 0x1801832F4 (-IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ.c)
 */

char __fastcall EnsureBcp47LangsLibraryIsLoaded(Tsf3OverrideUtil *a1)
{
  Tsf3OverrideUtil *v1; // rcx
  char v2; // bl
  char v3; // al
  HMODULE Library; // rax
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  if ( Tsf3OverrideUtil::IsRunningOnDesktop(a1) || Tsf3OverrideUtil::IsRunningOnServerSku(v1) )
    goto LABEL_8;
  if ( __TSS0__1__IsRunningOnHub_Tsf3OverrideUtil__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                            + (unsigned int)tls_index)
                                                                          + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningOnHub_Tsf3OverrideUtil__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningOnHub_Tsf3OverrideUtil__YA_NXZ_4HA == -1 )
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      `Tsf3OverrideUtil::IsRunningOnHub'::`2'::deviceFamily = pulDeviceFamily;
      Init_thread_footer(&__TSS0__1__IsRunningOnHub_Tsf3OverrideUtil__YA_NXZ_4HA);
    }
  }
  if ( `Tsf3OverrideUtil::IsRunningOnHub'::`2'::deviceFamily == 6 )
LABEL_8:
    v3 = 1;
  else
    v3 = 0;
  if ( !hBcp47LangsDll )
  {
    if ( !v3 )
      return 0;
    Library = LoadLibraryExW(L"Bcp47Langs.dll", 0LL, 0);
    hBcp47LangsDll = Library;
    if ( !Library )
      return 0;
    pfnBcp47FromHkl = (__int64)GetProcAddress(Library, "Bcp47FromHkl");
    pfnBcp47BufferFromLcid = (__int64)GetProcAddress(hBcp47LangsDll, "Bcp47BufferFromLcid");
    pfnAppendUserLanguages = (__int64)GetProcAddress(hBcp47LangsDll, "AppendUserLanguages");
    pfnAppendUserLanguageInputMethods = (__int64)GetProcAddress(hBcp47LangsDll, "AppendUserLanguageInputMethods");
    pfnRemoveUserLanguageInputMethods = (__int64)GetProcAddress(hBcp47LangsDll, "RemoveUserLanguageInputMethods");
    pfnGetUserLanguageInputMethods = (__int64)GetProcAddress(hBcp47LangsDll, "GetUserLanguageInputMethods");
    pfnSetUserLanguageInputMethods = (__int64)GetProcAddress(hBcp47LangsDll, "SetUserLanguageInputMethods");
    if ( !hBcp47LangsDll )
      return 0;
  }
  if ( !pfnBcp47FromHkl
    || !pfnBcp47BufferFromLcid
    || !pfnAppendUserLanguages
    || !pfnAppendUserLanguageInputMethods
    || !pfnRemoveUserLanguageInputMethods
    || !pfnGetUserLanguageInputMethods
    || !pfnSetUserLanguageInputMethods )
  {
    return 0;
  }
  return v2;
}
