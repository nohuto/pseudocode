/*
 * XREFs of ??_ESimpleWindowChainLink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SimpleWindowChainLink *__fastcall SimpleWindowChainLink::`vector deleting destructor'(
        SimpleWindowChainLink *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>(
    (__int64)this,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
