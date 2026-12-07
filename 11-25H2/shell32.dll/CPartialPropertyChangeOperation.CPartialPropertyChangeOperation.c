/*
 * XREFs of ??0CPartialPropertyChangeOperation@@QEAA@XZ
 * Callers:
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CPartialPropertyChangeOperation *__fastcall CPartialPropertyChangeOperation::CPartialPropertyChangeOperation(
        CPartialPropertyChangeOperation *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  *((_DWORD *)this + 4) = 1;
  *(PROPERTYKEY *)((char *)this + 32) = PKEY_Null;
  return this;
}
