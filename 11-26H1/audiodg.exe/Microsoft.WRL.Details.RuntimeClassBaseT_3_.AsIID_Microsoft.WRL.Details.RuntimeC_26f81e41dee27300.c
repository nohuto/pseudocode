/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpoint@@UIAudioEndpointRT@@UIAudioOutputEndpointRT@@UIBridgeSourceEndpointControl@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpoint@@UIAudioEndpointRT@@UIAudioOutputEndpointRT@@UIBridgeSourceEndpointControl@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpoint@@UIAudioEndpointRT@@UIAudioOutputEndpointRT@@UIBridgeSourceEndpointControl@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IBridgeSourceEndpointControl>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  int v9; // r11d
  int v10; // ebx
  const struct _GUID *v11; // rcx
  __int64 v12; // r10
  const struct _GUID *v13; // rcx
  __int64 v14; // r10
  int v15; // r11d
  __int64 v16; // rax
  const struct _GUID *v17; // rcx
  __int64 v18; // r10
  const struct _GUID *v19; // rcx
  __int64 v20; // r10
  __int64 v21; // r10

  v3 = a2;
  v4 = a1;
  *a3 = 0LL;
  if ( (*(_DWORD *)a2 || *(_DWORD *)(a2 + 4) || *(_DWORD *)(a2 + 8) != 192 || *(_DWORD *)(a2 + 12) != 1174405120)
    && !InlineIsEqualGUID((const struct _GUID *)a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v5, (const struct _GUID *)a2) )
    {
      *v7 = v8;
LABEL_8:
      v10 = v9;
      goto LABEL_22;
    }
    if ( InlineIsEqualGUID(v6, &GUID_30a99515_1527_4451_af9f_00c5f0234daf) )
    {
      *v7 = v12 + 8;
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      v16 = v14 + 16;
    }
    else if ( InlineIsEqualGUID(v13, &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d) )
    {
      v16 = v18 + 24;
    }
    else if ( InlineIsEqualGUID(v17, &GUID_8fa906e4_c31c_4e31_932e_19a66385e9aa) )
    {
      v16 = v20 + 32;
    }
    else
    {
      if ( !InlineIsEqualGUID(v19, &GUID_ed9309d0_76d3_430a_a5b4_6ee21020fca5) )
      {
        v10 = -2147467262;
LABEL_21:
        if ( v10 < 0 )
        {
          return (unsigned int)v10;
        }
LABEL_22:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v10;
      }
      v16 = v21 + 40;
    }
    *v7 = v16;
    v10 = v15;
    goto LABEL_21;
  }
  *a3 = v4;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)v4 + 8LL))(v4, a2, a3, v3);
  return 0LL;
}
