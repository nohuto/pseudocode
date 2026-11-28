/*
 * XREFs of ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C8870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RudeWindowManagerClassFactory::CreateInstance(
        RudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return RudeWindowManager_CreateInstance(this, a3, a4);
}
