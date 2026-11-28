/*
 * XREFs of ??0hresult@winrt@@QEAA@H@Z @ 0x18010FBC8
 * Callers:
 *     _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator() @ 0x1803203DC (_lambda_cc2eabd5bd158a9cd8c89d45ef64b057_--operator().c)
 * Callees:
 *     <none>
 */

winrt::hresult *__fastcall winrt::hresult::hresult(winrt::hresult *this, int a2)
{
  *(_DWORD *)this = a2;
  return this;
}
