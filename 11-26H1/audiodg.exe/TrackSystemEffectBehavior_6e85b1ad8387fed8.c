/*
 * XREFs of ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 * Callers:
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBDJ@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?TrackAPOFailureUnhandled@CSystemEffectWrapper@@UEAAJM@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TrackSystemEffectBehavior(__int64 a1, int a2, int a3, unsigned __int8 a4, __int64 a5, float a6)
{
  int Instance; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv[6]; // [rsp+38h] [rbp-30h] BYREF

  ppv[0] = 0LL;
  v12 = 0LL;
  if ( (unsigned int)GetClassFromEndpointId() == 3 )
  {
    Instance = 0;
  }
  else
  {
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0LL,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], a1, &v12);
      if ( Instance >= 0 )
      {
        Instance = TrackSystemEffectBehavior(v12, a2, a3, a4, a5, a6);
      }
    }
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v12);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)ppv);
  return (unsigned int)Instance;
}
