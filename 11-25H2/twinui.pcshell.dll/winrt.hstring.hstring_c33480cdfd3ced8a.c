/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_W@Z
 * Callers:
 *     ??4hstring@winrt@@QEAAAEAU01@QEB_W@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const wchar_t *a2)
{
  __int64 v3; // r8

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  winrt::hstring::hstring(this, a2, v3);
  return this;
}
