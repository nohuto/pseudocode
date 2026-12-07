/*
 * XREFs of ??$com_query_to_nothrow@UIAudioSystemEffectsPropertyStoreInternal@@AEAPEAUIAudioSystemEffectsPropertyStore@@@wil@@YAJAEAPEAUIAudioSystemEffectsPropertyStore@@PEAPEAUIAudioSystemEffectsPropertyStoreInternal@@@Z
 * Callers:
 *     ?CopyContextProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_query_to_nothrow<IAudioSystemEffectsPropertyStoreInternal,IAudioSystemEffectsPropertyStore * &>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_13dfcc0a_15ea_4b9e_a5a6_cc1e5c0bb317, a2);
}
