/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ
 * Callers:
 *     ?AddRef@CACLMRU@@W7EAAKXZ
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 8) + 1);
  *((_DWORD *)this + 8) = result;
  return result;
}
