/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x1803ED730
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x1803ED840 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( !(_DWORD)result )
  {
    *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x18);
    return 0LL;
  }
  return result;
}
