/*
 * XREFs of ?Release@CSuggestFilterWorker@@UEAAKXZ
 * Callers:
 *     ?Release@CSuggestFilterWorker@@W7EAAKXZ
 *     CSuggestFilterWorker_CreateInstance
 * Callees:
 *     ??_GCSuggestFilterWorker@@EEAAPEAXI@Z
 */

__int64 __fastcall CSuggestFilterWorker::Release(CSuggestFilterWorker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
  {
    CSuggestFilterWorker::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
