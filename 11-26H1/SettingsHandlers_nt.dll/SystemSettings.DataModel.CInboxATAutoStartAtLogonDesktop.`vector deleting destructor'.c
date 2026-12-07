/*
 * XREFs of ??_ECInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::~CInboxATAutoStartAtLogonDesktop(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
