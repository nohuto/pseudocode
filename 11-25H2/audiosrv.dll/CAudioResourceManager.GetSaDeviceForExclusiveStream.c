/*
 * XREFs of ?GetSaDeviceForExclusiveStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@_NPEAUIAudioProcess@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ?RetryGetSaDeviceForExclusive@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 *     ?RetryGetSaDeviceForPackagedApp@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioResourceManager::GetSaDeviceForExclusiveStream(
        __int64 a1,
        CEndpointCharacteristics **a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9,
        __int64 a10,
        _RTL_CRITICAL_SECTION *a11,
        __int64 a12)
{
  unsigned int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8

  if ( a3 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, CEndpointCharacteristics **, __int64, _QWORD, int, __int64, __int64, __int64))(*(_QWORD *)a3 + 56LL))(
            a3,
            a2,
            a4,
            a5,
            a6,
            a7,
            a8,
            a12);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, CEndpointCharacteristics **, __int64, _QWORD, int, __int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)g_DeviceGraphManager + 24LL))(
            g_DeviceGraphManager,
            a2,
            a4,
            a5,
            a6,
            a7,
            a8,
            0LL,
            0LL,
            a12);
  }
  v15 = v14;
  if ( v14 == -2005139364 || v14 == -2005139363 && a9 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a10 + 96LL))(a10) )
    {
      return (unsigned int)CAudioResourceManager::RetryGetSaDeviceForPackagedApp(
                             v16,
                             a2,
                             v17,
                             a4,
                             a5,
                             a6,
                             a7,
                             a8,
                             a11,
                             a12);
    }
    if ( v15 == -2005139363 && a9 )
    {
      return (unsigned int)CAudioResourceManager::RetryGetSaDeviceForExclusive(
                             v16,
                             a2,
                             v17,
                             a4,
                             a5,
                             a6,
                             a7,
                             a8,
                             a11,
                             a12);
    }
  }
  return v15;
}
