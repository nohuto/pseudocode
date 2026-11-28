/*
 * XREFs of ??1?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180194D8C
 * Callers:
 *     _HIDDENRECYCLEBINDATAV21::Deserialize_::_1_::dtor$4 @ 0x1805E752B (_HIDDENRECYCLEBINDATAV21--Deserialize_--_1_--dtor$4.c)
 *     _CBitBucketIncrementalEnum::Next_::_1_::dtor$0 @ 0x1805E8A46 (_CBitBucketIncrementalEnum--Next_--_1_--dtor$0.c)
 *     _wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor$2 @ 0x1805EAA48 (_wil--make_unique_nothrow_HIDDENRECYCLEBINDATAV21__--_1_--dtor$2.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$0 @ 0x1805EBABE (_CBitBucket--PathToIDList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>(
        struct tagDELETEDITEM *a1)
{
  UnInitDeletedItem(a1);
}
