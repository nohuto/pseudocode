/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 *     ?Release@CACLMulti@@W7EAAKXZ
 *     ?Release@CACLMulti@@WBA@EAAKXZ
 *     ?Release@CACLMulti@@WBI@EAAKXZ
 *     ?Release@CACLMulti@@WCA@EAAKXZ
 *     CACLMulti_CreateInstance
 * Callees:
 *     ??1CACLMulti@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 10) - 1);
  *((_DWORD *)this + 10) = result;
  if ( !(_DWORD)result )
  {
    CACLMulti::~CACLMulti(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
