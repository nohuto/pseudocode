/*
 * XREFs of _FeedbackApp::NativeUtils::GetScreenshotInstanceFolder_::_1_::dtor$1 @ 0x1803B6365
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 112);
}
