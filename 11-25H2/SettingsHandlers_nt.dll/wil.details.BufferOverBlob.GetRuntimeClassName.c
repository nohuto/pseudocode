/*
 * XREFs of ?GetRuntimeClassName@BufferOverBlob@details@wil@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::BufferOverBlob::GetRuntimeClassName(wil::details::BufferOverBlob *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Streams.IBuffer", 0x1Fu, a2);
}
