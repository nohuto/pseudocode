/*
 * XREFs of ??_ECInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C128 (--1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *__fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::`vector deleting destructor'(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::~CInboxATAutoStartAtLogonDesktop(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
