/*
 * XREFs of ??$WaitForCompletionNoThrow@UIAsyncAction@Foundation@Windows@@@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x1800BDB84
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800BE5C4 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::WaitForCompletionNoThrow<Windows::Foundation::IAsyncAction>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        int a3)
{
  return wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(a1, a2, a3);
}
