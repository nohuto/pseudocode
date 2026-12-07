/*
 * XREFs of ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ
 * Callers:
 *     ?EnsureBcp47LangsLibraryIsLoaded@@YA_NXZ
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

bool __fastcall Tsf3OverrideUtil::IsRunningOnServerSku(Tsf3OverrideUtil *this)
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  if ( __TSS0__1__IsRunningOnServerSku_Tsf3OverrideUtil__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                  + (unsigned int)tls_index)
                                                                                + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningOnServerSku_Tsf3OverrideUtil__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningOnServerSku_Tsf3OverrideUtil__YA_NXZ_4HA == -1 )
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      `Tsf3OverrideUtil::IsRunningOnServerSku'::`2'::deviceFamily = pulDeviceFamily;
      Init_thread_footer(&__TSS0__1__IsRunningOnServerSku_Tsf3OverrideUtil__YA_NXZ_4HA);
    }
  }
  return `Tsf3OverrideUtil::IsRunningOnServerSku'::`2'::deviceFamily == 9;
}
