/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x18018C200
 * Callers:
 *     ?AddRef@CISFMenuCallback@@W7EAAKXZ @ 0x18024BB40 (-AddRef@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x18024BB50 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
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
