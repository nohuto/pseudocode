/*
 * XREFs of ??$WaitForCompletionNoThrow@UIAsyncAction@Foundation@Windows@@@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z
 * Callees:
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 */

// attributes: thunk
__int64 __fastcall wil::WaitForCompletionNoThrow<Windows::Foundation::IAsyncAction>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        int a3)
{
  return wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(a1, a2, a3);
}
