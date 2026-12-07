/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpointVolumeInternalCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpointVolumeInternalCallback@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioEndpointVolumeInternalCallback@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioEndpointVolumeInternalCallback>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  int v6; // r11d
  int CanCastTo; // ebx
  bool v8; // zf

  *a3 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != -1350114592 || *(_DWORD *)(a2 + 4) != 1282060589 || *(_DWORD *)(a2 + 8) != -1428727140 )
    {
      goto LABEL_3;
    }
    v8 = *(_DWORD *)(a2 + 12) == -1877077915;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 4) || *(_DWORD *)(a2 + 8) != 192 )
    {
      goto LABEL_3;
    }
    v8 = *(_DWORD *)(a2 + 12) == 1174405120;
  }
  if ( v8 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return 0LL;
  }
LABEL_3:
  if ( InlineIsEqualGUID((const struct _GUID *)a2, &GUID_b46be134_9ede_4863_85c3_0df45cb0a1b1) )
  {
    *v3 = v5 + 8;
    CanCastTo = v6;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>::CanCastTo(
                v5 + 16,
                v4,
                v3);
  if ( CanCastTo >= 0 )
  {
    goto LABEL_14;
  }
  return (unsigned int)CanCastTo;
}
