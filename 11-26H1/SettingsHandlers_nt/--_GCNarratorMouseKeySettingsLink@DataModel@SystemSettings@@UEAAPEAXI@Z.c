/*
 * XREFs of ??_GCNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18008324C (--1CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorMouseKeySettingsLink *__fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorMouseKeySettingsLink *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorMouseKeySettingsLink::~CNarratorMouseKeySettingsLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
