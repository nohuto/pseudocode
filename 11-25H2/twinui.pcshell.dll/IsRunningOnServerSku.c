/*
 * XREFs of ?IsRunningOnServerSku@@YA_NXZ
 * Callers:
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

bool IsRunningOnServerSku(void)
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  if ( __TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                 + (unsigned int)tls_index)
                                                               + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA == -1 )
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      `IsRunningOnServerSku'::`2'::deviceFamily = pulDeviceFamily;
      Init_thread_footer(&__TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA);
    }
  }
  return `IsRunningOnServerSku'::`2'::deviceFamily == 9;
}
