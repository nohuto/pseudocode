/*
 * XREFs of ??$Make@VAudioDeviceModule@Devices@Media@Windows@@PEAUHSTRING__@@AEAKPEAU5@AEAKAEAKPEAVAudioDeviceBrokerDevice@Internal@234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAudioDeviceModule@Devices@Media@Windows@@@12@$$QEAPEAUHSTRING__@@AEAK011$$QEAPEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@Z
 * Callers:
 *     ?GetAudioModules@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 * Callees:
 *     ??0AudioDeviceModule@Devices@Media@Windows@@QEAA@PEAUHSTRING__@@I0IIPEAUIAudioDeviceBrokerDevice@Internal@123@@Z
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
Windows::Media::Devices::AudioDeviceModule **__fastcall Microsoft::WRL::Details::Make<Windows::Media::Devices::AudioDeviceModule,HSTRING__ *,unsigned long &,HSTRING__ *,unsigned long &,unsigned long &,Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>(
        Windows::Media::Devices::AudioDeviceModule **a1,
        HSTRING *a2,
        int *a3,
        HSTRING *a4,
        unsigned int *a5,
        unsigned int *a6,
        struct Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice **a7)
{
  void *v11; // rcx
  Windows::Media::Devices::AudioDeviceModule *v12; // rdi
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v11;
  if ( v11 )
  {
    v12 = Windows::Media::Devices::AudioDeviceModule::AudioDeviceModule(
            (Windows::Media::Devices::AudioDeviceModule *)v11,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7);
    if ( *a1 )
    {
      (*(void (__fastcall **)(Windows::Media::Devices::AudioDeviceModule *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v12;
    v14 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v14);
  return a1;
}
