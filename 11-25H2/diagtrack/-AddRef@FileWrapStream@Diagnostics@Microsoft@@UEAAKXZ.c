/*
 * XREFs of ?AddRef@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x180251E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::AddRef(Microsoft::Diagnostics::FileWrapStream *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
