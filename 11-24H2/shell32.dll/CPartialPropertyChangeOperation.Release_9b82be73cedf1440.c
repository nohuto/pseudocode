/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UEAAKXZ
 * Callers:
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CPartialPropertyChangeOperation@@W7EAAKXZ
 * Callees:
 *     ??1CPartialPropertyChangeOperation@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
