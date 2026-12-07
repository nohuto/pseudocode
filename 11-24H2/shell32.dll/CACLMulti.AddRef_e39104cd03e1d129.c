/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 10) + 1);
  *((_DWORD *)this + 10) = result;
  return result;
}
