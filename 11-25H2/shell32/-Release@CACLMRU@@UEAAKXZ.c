/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x18015CC40
 * Callers:
 *     CACLCustomMRU_CreateInstance @ 0x18015C970 (CACLCustomMRU_CreateInstance.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015C9F0 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x18044BC10 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x18044BC20 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x18044BC30 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801BFB70 (--1CACLMRU@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 8) - 1);
  *((_DWORD *)this + 8) = result;
  if ( !(_DWORD)result )
  {
    CACLMRU::~CACLMRU(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
    return 0LL;
  }
  return result;
}
