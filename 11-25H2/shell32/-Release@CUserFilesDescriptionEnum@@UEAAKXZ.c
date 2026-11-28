/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x1803ADAF0
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AB210 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ @ 0x1803AADB4 (--1CUserFilesDescriptionEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Release(CUserFilesDescriptionEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CUserFilesDescriptionEnum::~CUserFilesDescriptionEnum(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
