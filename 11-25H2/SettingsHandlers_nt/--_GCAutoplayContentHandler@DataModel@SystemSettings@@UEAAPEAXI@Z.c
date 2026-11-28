/*
 * XREFs of ??_GCAutoplayContentHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180106F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayContentHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180106EDC (--1CAutoplayContentHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayContentHandler *__fastcall SystemSettings::DataModel::CAutoplayContentHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayContentHandler::~CAutoplayContentHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
