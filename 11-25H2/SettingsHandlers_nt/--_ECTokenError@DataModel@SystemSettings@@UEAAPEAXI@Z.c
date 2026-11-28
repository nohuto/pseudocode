/*
 * XREFs of ??_ECTokenError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F84CC (--1CTokenError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTokenError *__fastcall SystemSettings::DataModel::CTokenError::`vector deleting destructor'(
        SystemSettings::DataModel::CTokenError *this,
        char a2)
{
  SystemSettings::DataModel::CTokenError::~CTokenError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
