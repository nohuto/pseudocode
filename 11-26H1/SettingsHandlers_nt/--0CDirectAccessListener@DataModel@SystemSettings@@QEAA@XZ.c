/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B45D4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1800060F0 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener[0] = (__int64)&SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  byte_1803A59B8 = 0;
  qword_1803A59C0 = 0LL;
  qword_1803A59C8 = 0LL;
  qword_1803A59D0 = 0LL;
  dword_1803A59D8 = 0;
  byte_1803A59DC = 0;
  dword_1803A59E0 = 0;
  word_1803A59E4 = 0;
  qword_1803A59E8 = 0LL;
  qword_1803A59F0 = 0LL;
  qword_1803A59F8 = 0LL;
  qword_1803A5A00 = 0LL;
  qword_1803A5A08 = 0LL;
  dword_1803A5A10 = 0;
  qword_1803A5A18 = 0LL;
  qword_1803A5A20 = 0LL;
  qword_1803A5A28 = 0LL;
  xmmword_1803A5A30 = 0LL;
  qword_1803A5A40 = 0LL;
  return result;
}
