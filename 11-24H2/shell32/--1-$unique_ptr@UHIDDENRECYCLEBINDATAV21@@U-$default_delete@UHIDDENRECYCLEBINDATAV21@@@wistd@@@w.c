/*
 * XREFs of ??1?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@QEAA@XZ @ 0x18014B8D4
 * Callers:
 *     _CBitBucket::ValidateItem_::_1_::dtor$0 @ 0x1805E74AB (_CBitBucket--ValidateItem_--_1_--dtor$0.c)
 *     _HIDDENRECYCLEBINDATAV21::Deserialize_::_1_::dtor$0 @ 0x1805E74E1 (_HIDDENRECYCLEBINDATAV21--Deserialize_--_1_--dtor$0.c)
 *     _HIDDENRECYCLEBINDATAV21::Initialize_::_1_::dtor$0 @ 0x1805EAA10 (_HIDDENRECYCLEBINDATAV21--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>::~unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>(
        __int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem((struct tagDELETEDITEM *)(v1 + 8));
    operator delete((void *)v1, (const struct std::nothrow_t *)0x28);
  }
}
