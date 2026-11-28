/*
 * XREFs of ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x180413410
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804114F0 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x180410FBC (--1CAggregateMultipleValues@@AEAA@XZ.c)
 */

__int64 __fastcall CAggregateMultipleValues::Release(CAggregateMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAggregateMultipleValues::~CAggregateMultipleValues(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
