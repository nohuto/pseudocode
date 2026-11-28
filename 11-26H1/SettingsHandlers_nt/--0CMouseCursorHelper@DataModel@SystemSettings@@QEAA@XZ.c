/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A3B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180004D10 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180069ECC (--0-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@.c)
 */

void *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>();
  *(_QWORD *)&qword_1803A31B8 = 1LL;
  qword_1803A31A8 = 0LL;
  qword_1803A30C0 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_1803A30C0;
  qword_1803A31C0 = 0LL;
  qword_1803A31B0 = 0LL;
  dword_1803A31C8 = 0;
  return result;
}
