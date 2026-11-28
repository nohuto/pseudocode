/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18041B9D0
 * Callers:
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x180419BD4 (-CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleV.c)
 *     ?Release@CPartialPropertyChangeOperation@@W7EAAKXZ @ 0x18041BA20 (-Release@CPartialPropertyChangeOperation@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPartialPropertyChangeOperation@@AEAA@XZ @ 0x180419700 (--1CPartialPropertyChangeOperation@@AEAA@XZ.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::Release(CPartialPropertyChangeOperation *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPartialPropertyChangeOperation::~CPartialPropertyChangeOperation(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
