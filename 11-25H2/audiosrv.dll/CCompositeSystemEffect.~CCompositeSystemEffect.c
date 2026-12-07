/*
 * XREFs of ??1CCompositeSystemEffect@@UEAA@XZ
 * Callers:
 *     ??_ECCompositeSystemEffect@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICompositeSystemEffect@@UIAudioProcessingObject@@UIAudioSystemEffects2@@UIAudioProcessingObjectInternal@@UIAudioSystemEffectsCustomFormats@@UIApoAcousticEchoCancellation@@UIApoAcousticEchoCancellation2@@UIApoAuxiliaryInputConfiguration@@UIAudioProcessingObjectPreferredFormatSupport@@@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCompositeSystemEffect::~CCompositeSystemEffect(CCompositeSystemEffect *this)
{
  int *v2; // rdi
  int v3; // ebp
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  int i; // edi
  void *v8; // rcx

  v2 = (int *)((char *)this + 144);
  if ( *((_QWORD *)this + 17) )
  {
    v3 = 0;
    if ( *v2 > 0 )
    {
      v4 = 0LL;
      do
      {
        v5 = *((_QWORD *)this + 17);
        v6 = *(_QWORD *)(v4 + v5);
        if ( v6 )
        {
          *(_QWORD *)(v4 + v5) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ++v3;
        v4 += 8LL;
      }
      while ( v3 < *v2 );
    }
    free(*((void **)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  *v2 = 0;
  *((_DWORD *)this + 37) = 0;
  if ( *((_QWORD *)this + 15) )
  {
    for ( i = 0; i < *((_DWORD *)this + 32); ++i )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)(*((_QWORD *)this + 15) + 8LL * i));
    }
    free(*((void **)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  v8 = (void *)*((_QWORD *)this + 13);
  if ( v8 )
  {
    free(v8);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>((__int64)this);
}
