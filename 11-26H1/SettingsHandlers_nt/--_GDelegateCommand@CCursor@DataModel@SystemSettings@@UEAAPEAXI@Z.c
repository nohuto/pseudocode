/*
 * XREFs of ??_GDelegateCommand@CCursor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DelegateCommand@CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B4CC (--1DelegateCommand@CCursor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCursor::DelegateCommand *__fastcall SystemSettings::DataModel::CCursor::DelegateCommand::`scalar deleting destructor'(
        SystemSettings::DataModel::CCursor::DelegateCommand *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::DataModel::CCursor::DelegateCommand::~DelegateCommand(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
