/*
 * XREFs of ?SetAudioSystemEffectState@CSystemEffectWrapper@@UEAAJU_GUID@@W4AUDIO_SYSTEMEFFECT_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::SetAudioSystemEffectState(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(__int64 **)(a1 + 184);
  v3 = *v2;
  v5[0] = *a2;
  return (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v3 + 40))(v2, v5);
}
