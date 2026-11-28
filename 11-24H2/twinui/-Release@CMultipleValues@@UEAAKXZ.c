/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x1802939E0
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18028AD3C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x18028A1A8 (--1CMultipleValues@@AEAA@XZ.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMultipleValues::~CMultipleValues(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
