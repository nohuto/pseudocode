/*
 * XREFs of ?AddRef@CIDLDataObj@@UEAAKXZ
 * Callers:
 *     ?AddRef@CIDLDataObj@@W7EAAKXZ
 *     ?AddRef@CIDLDataObj@@WBA@EAAKXZ
 *     ?AddRef@CIDLDataObj@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(CIDLDataObj *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 9);
}
