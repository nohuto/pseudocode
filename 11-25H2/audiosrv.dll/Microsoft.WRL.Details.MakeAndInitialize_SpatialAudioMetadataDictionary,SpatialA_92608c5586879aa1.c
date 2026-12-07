/*
 * XREFs of ??$MakeAndInitialize@VSpatialAudioMetadataDictionary@@V1@AEBU_GUID@@AEAG$$TAEAPEAEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioMetadataDictionary@@AEBU_GUID@@AEAG$$QEA$$TAEAPEAEAEAI@Z
 * Callers:
 *     ??$MakeAndInitialize@VSpatialAudioMetadataDictionary@@V1@AEBU_GUID@@AEAG$$TAEAPEAEAEAI@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VSpatialAudioMetadataDictionary@@@WRL@Microsoft@@@012@AEBU_GUID@@AEAG$$QEA$$TAEAPEAEAEAI@Z
 * Callees:
 *     ??0SpatialAudioMetadataDictionary@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAXPEAUISaDeviceProxy@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SpatialAudioMetadataDictionary@@QEAAJAEBU_GUID@@GPEBGPEAEI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SpatialAudioMetadataDictionary,SpatialAudioMetadataDictionary,_GUID const &,unsigned short &,std::nullptr_t,unsigned char * &,unsigned int &>(
        SpatialAudioMetadataDictionary **a1,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int8 **a5,
        _DWORD *a6)
{
  void *v10; // rax
  int v11; // edi
  SpatialAudioMetadataDictionary *v12; // rax
  unsigned __int16 *v13; // r9
  SpatialAudioMetadataDictionary *v14; // rbx
  size_t v16; // [rsp+28h] [rbp-20h]
  void *v17; // [rsp+30h] [rbp-18h] BYREF
  SpatialAudioMetadataDictionary *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  if ( v10 )
  {
    v12 = SpatialAudioMetadataDictionary::SpatialAudioMetadataDictionary((SpatialAudioMetadataDictionary *)v10);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<ISaDeviceProxy>::Attach((__int64 *)&v18, (__int64)v12);
    v17 = 0LL;
    LODWORD(v16) = *a6;
    v13 = *a4;
    v14 = v18;
    v11 = SpatialAudioMetadataDictionary::RuntimeClassInitialize((struct _GUID *)v18, a2, *a3, v13, *a5, v16);
    if ( v11 >= 0 )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(SpatialAudioMetadataDictionary *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      *a1 = v14;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v18);
      v11 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v18);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v17);
  return (unsigned int)v11;
}
