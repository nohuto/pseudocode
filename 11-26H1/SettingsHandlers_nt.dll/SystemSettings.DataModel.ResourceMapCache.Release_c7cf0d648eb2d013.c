/*
 * XREFs of ?Release@ResourceMapCache@DataModel@SystemSettings@@UEAAKXZ
 * Callers:
 *     ?Release@ResourceMapCache@DataModel@SystemSettings@@W7EAAKXZ
 *     ?Release@ResourceMapCache@DataModel@SystemSettings@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::ResourceMapCache::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
