/*
 * XREFs of ??_GCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800D4400 (--1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *__fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        char a2)
{
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::~CSpeechRecognizerRelaxedModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
