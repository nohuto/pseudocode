/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::Run @ 0x1804CC2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  v2 = (__int64 *)(a1 + 184);
  while ( v1 != v2 )
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1++);
  return result;
}
