/*
 * XREFs of ?InitializeViewInfoIfNeeded@TextUIViewRegistry@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 * Callees:
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::InitializeViewInfoIfNeeded(
        KeyboardHosting::TextUIViewRegistry *this,
        struct KeyboardHosting::TextUIViewInfo *a2)
{
  if ( !*((_BYTE *)a2 + 91) )
  {
    KeyboardHosting::TextUIViewInfo::InitializeIds(a2);
    if ( !*((_BYTE *)a2 + 88) )
    {
      if ( *((_QWORD *)a2 + 2) )
      {
        *((_BYTE *)a2 + 88) = 1;
      }
    }
  }
  return 0LL;
}
