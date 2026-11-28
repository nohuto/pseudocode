/*
 * XREFs of _MaliciousTextScanning::Scanner::GetClipboardBrowserSource_::_1_::dtor$1 @ 0x1805EE5F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MaliciousTextScanning::Scanner::GetClipboardBrowserSource_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::unique_hglobal_locked::~unique_hglobal_locked((void **)(a2 + 72));
}
