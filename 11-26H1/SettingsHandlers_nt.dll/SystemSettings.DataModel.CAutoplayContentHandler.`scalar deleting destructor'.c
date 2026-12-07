/*
 * XREFs of ??_GCAutoplayContentHandler@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayContentHandler@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAutoplayContentHandler *__fastcall SystemSettings::DataModel::CAutoplayContentHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayContentHandler::~CAutoplayContentHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
