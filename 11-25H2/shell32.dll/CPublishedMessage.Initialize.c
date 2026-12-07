/*
 * XREFs of ?Initialize@CPublishedMessage@@UEAAJPEBG@Z
 * Callers:
 *     CPublishedMessage_CreateInstance
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 */

int __fastcall CPublishedMessage::Initialize(HDPA *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((CPublishBase *)this, a2);
  if ( result >= 0 )
  {
    return !CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 6) ? 0x8007000E : 0;
  }
  return result;
}
