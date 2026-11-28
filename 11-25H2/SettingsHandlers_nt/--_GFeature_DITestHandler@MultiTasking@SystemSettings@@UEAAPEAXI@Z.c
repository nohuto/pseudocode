/*
 * XREFs of ??_GFeature_DITestHandler@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BD30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023AB64 (--1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::Feature_DITestHandler *__fastcall SystemSettings::MultiTasking::Feature_DITestHandler::`scalar deleting destructor'(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        char a2)
{
  SystemSettings::MultiTasking::Feature_DITestHandler::~Feature_DITestHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
