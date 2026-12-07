/*
 * XREFs of ?AddRef@CCategoryEnum@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCategoryEnum@@W7EAAKXZ
 *     ?AddRef@CCategoryEnum@@WBA@EAAKXZ
 *     ?AddRef@CCategoryEnum@@WBI@EAAKXZ
 *     ?AddRef@CCategoryEnum@@WCA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 56);
}
