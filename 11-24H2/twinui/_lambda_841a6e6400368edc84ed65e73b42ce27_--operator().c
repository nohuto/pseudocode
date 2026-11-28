/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::operator() @ 0x180346D64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::Run @ 0x1803477F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x1803468B0 (wil--ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::operator()(_QWORD *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  HGDIOBJ v5; // rbx
  _QWORD v6[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  void *v8; // [rsp+78h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+80h] [rbp+30h] BYREF

  ho = 0LL;
  v6[0] = a1 + 2;
  v6[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v6[2] = a1 + 1;
  v6[3] = &ho;
  result = wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___((__int64)v6);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v4 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v4 + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v8) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v5 = ho;
      if ( CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &ppv) < 0
        || (*(int (__fastcall **)(LPVOID, HGDIOBJ, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v5, 2LL) < 0 )
      {
        DeleteObject(v5);
      }
      else
      {
        (*(void (__fastcall **)(void *, _QWORD, LPVOID))(*(_QWORD *)v8 + 32LL))(v8, *v2, ppv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return result;
}
