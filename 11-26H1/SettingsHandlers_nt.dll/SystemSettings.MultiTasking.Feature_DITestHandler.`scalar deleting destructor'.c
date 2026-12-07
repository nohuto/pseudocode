/*
 * XREFs of ??_GFeature_DITestHandler@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::MultiTasking::Feature_DITestHandler *__fastcall SystemSettings::MultiTasking::Feature_DITestHandler::`scalar deleting destructor'(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        char a2)
{
  SystemSettings::MultiTasking::Feature_DITestHandler::~Feature_DITestHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
