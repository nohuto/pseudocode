/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x180192EF0
 * Callers:
 *     ?AddRef@CISFMenuCallback@@W7EAAKXZ @ 0x18024F220 (-AddRef@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x18024F230 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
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
