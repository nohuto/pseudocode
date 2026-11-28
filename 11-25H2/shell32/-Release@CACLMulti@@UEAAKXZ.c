/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x1801DF880
 * Callers:
 *     CACLMulti_CreateInstance @ 0x1801D4240 (CACLMulti_CreateInstance.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x18044C490 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x18044C9B0 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x18044C9C0 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x18044C9D0 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x18044C9E0 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACLMulti@@IEAA@XZ @ 0x18044C3D8 (--1CACLMulti@@IEAA@XZ.c)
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
