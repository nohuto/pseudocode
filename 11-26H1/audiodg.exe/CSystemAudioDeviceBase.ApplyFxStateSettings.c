/*
 * XREFs of ?ApplyFxStateSettings@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@H@Z
 * Callers:
 *     ?Initialize@CSystemAudioDeviceExclusive@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$QueryInterface@UIAudioLfxControl@@@?$CComPtrBase@UIAudioEndpoint@@@ATL@@QEBAJPEAPEAUIAudioLfxControl@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetAggregatedGfxSettings@CSystemAudioDeviceCollection@@SAHPEAVCSystemAudioDeviceBase@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceBase::ApplyFxStateSettings(
        CSystemAudioDeviceBase *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        int a3)
{
  int v6; // edi
  _QWORD *v7; // r15
  _QWORD *v8; // r14
  BOOL AggregatedGfxSettings; // eax
  __int64 v10; // rcx
  LPVOID ppv; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  ppv = 0LL;
  if ( *((_DWORD *)this + 24) )
  {
    *((_DWORD *)this + 25) = *((_DWORD *)a2 + 35);
    v6 = CoCreateInstance(
           &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
           0LL,
           0x17u,
           &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
           &ppv);
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)((char *)this + 144);
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             *((_QWORD *)a2 + 7),
             (char *)this + 144);
      if ( v6 >= 0 )
      {
        v8 = (_QWORD *)((char *)this + 120);
        v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(*(_QWORD *)*v7 + 24LL))(
               *v7,
               &GUID_eddce3e4_f3c1_453a_b461_223563cbd886,
               1LL);
        if ( v6 >= 0 )
        {
          if ( a3 || *((_DWORD *)a2 + 25) != 1 )
          {
            if ( *((_QWORD *)this + 16) )
            {
              ATL::AtlComPtrAssign((struct IUnknown **)this + 16, 0LL);
            }
          }
          else
          {
            v6 = ATL::CComPtrBase<IAudioEndpoint>::QueryInterface<IAudioLfxControl>(
                   (_QWORD *)this + 11,
                   (__int64)this + 128);
            if ( v6 < 0 )
            {
              goto LABEL_16;
            }
          }
          if ( !*v8
            || (AggregatedGfxSettings = CSystemAudioDeviceCollection::GetAggregatedGfxSettings(this),
                v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, BOOL))(*(_QWORD *)*v8 + 48LL))(
                       *v8,
                       *v7,
                       AggregatedGfxSettings),
                v6 >= 0) )
          {
            if ( !a3 )
            {
              v10 = *((_QWORD *)this + 16);
              if ( v10 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       *((_DWORD *)this + 25) == 0);
              }
            }
          }
        }
      }
    }
  }
LABEL_16:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  return (unsigned int)v6;
}
