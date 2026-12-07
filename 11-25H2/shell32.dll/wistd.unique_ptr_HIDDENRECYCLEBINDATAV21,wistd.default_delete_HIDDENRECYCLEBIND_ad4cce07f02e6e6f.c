/*
 * XREFs of ??1?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CBitBucket::ValidateItem_::_1_::dtor$0
 *     _HIDDENRECYCLEBINDATAV21::Deserialize_::_1_::dtor$0
 *     _HIDDENRECYCLEBINDATAV21::Initialize_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>::~unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem((__int64)v1 + 8);
    operator delete(v1, (const struct std::nothrow_t *)0x28);
  }
}
