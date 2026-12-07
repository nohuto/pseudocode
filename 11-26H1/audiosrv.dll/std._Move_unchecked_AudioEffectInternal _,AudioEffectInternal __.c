/*
 * XREFs of ??$_Move_unchecked@PEAUAudioEffectInternal@@PEAU1@@std@@YAPEAUAudioEffectInternal@@PEAU1@00@Z
 * Callers:
 *     _std::vector_AudioEffectInternal_std::allocator_AudioEffectInternal___::_Insert_counted_range_AudioEffectInternal____::_1_::catch$3
 * Callees:
 *     ??$_Copy_memmove@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z
 */

// attributes: thunk
__int64 __fastcall std::_Move_unchecked<AudioEffectInternal *,AudioEffectInternal *>(void *Src, __int64 a2, void *a3)
{
  return std::_Copy_memmove<_GUID *,_GUID *>(Src, a2, a3);
}
