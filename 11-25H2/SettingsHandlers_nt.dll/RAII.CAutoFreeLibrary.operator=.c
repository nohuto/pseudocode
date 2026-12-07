/*
 * XREFs of ??4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEAAXPEAUHINSTANCE__@@@Z
 */

// attributes: thunk
__int64 __fastcall RAII::CAutoFreeLibrary::operator=(_QWORD *a1, __int64 a2)
{
  return RAII::CAutoCleanupBase<HINSTANCE__ *>::operator=(a1, a2);
}
