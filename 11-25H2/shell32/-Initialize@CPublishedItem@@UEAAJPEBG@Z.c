/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x18049B920
 * Callers:
 *     CPublishedItem_CreateInstance @ 0x1804A0938 (CPublishedItem_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18049B8D0 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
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
