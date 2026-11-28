/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x180163460
 * Callers:
 *     CACLCustomMRU_CreateInstance @ 0x180163190 (CACLCustomMRU_CreateInstance.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180163210 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x18043FD40 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x18043FD50 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x18043FD60 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801C5C60 (--1CACLMRU@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
