/*
 * XREFs of ??1CShadowMaskProducer@@EEAA@XZ
 * Callers:
 *     ??_ECShadowMaskProducer@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 */

void __fastcall CShadowMaskProducer::~CShadowMaskProducer(CShadowMaskProducer *this)
{
  CShapePtr::~CShapePtr((CShadowMaskProducer *)((char *)this + 104));
  detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::~vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>((__int64 *)this + 4);
}
