/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ
 *     ?AddRef@CISFMenuCallback@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
