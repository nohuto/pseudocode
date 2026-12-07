/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     CPublishedItem_CreateInstance
 * Callees:
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     DPA_Create
 */

int __fastcall CPublishedItem::Initialize(CPublishedItem *this, const unsigned __int16 *a2)
{
  int result; // eax
  HDPA v4; // rax

  result = CPublishBase::Initialize(this, a2);
  if ( result >= 0 )
  {
    v4 = DPA_Create(3);
    *((_QWORD *)this + 9) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
