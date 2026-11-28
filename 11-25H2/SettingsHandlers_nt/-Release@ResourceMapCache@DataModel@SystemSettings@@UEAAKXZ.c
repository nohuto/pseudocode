/*
 * XREFs of ?Release@ResourceMapCache@DataModel@SystemSettings@@UEAAKXZ @ 0x18016BF40
 * Callers:
 *     ?Release@ResourceMapCache@DataModel@SystemSettings@@W7EAAKXZ @ 0x18016BF50 (-Release@ResourceMapCache@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@ResourceMapCache@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18016BF60 (-Release@ResourceMapCache@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::ResourceMapCache::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(this);
}
