/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ
 * Callees:
 *     ??1CSuggestFilterWorker@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::`scalar deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
