/*
 * XREFs of ?AddRef@CAnimationResource@@UEAAKXZ
 * Callers:
 *     ?QueryInterface@CAnimationResource@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationResource::AddRef(CAnimationResource *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
