/*
 * XREFs of ?OnSingletonInit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800934D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonInit(char **this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    this[34],
    (unsigned __int64)(this + 29) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  return 0LL;
}
