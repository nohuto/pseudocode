/*
 * XREFs of ??1?$ComPtr@VCFileUpdateResult@@@WRL@Microsoft@@QEAA@XZ @ 0x180297D24
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows::Storage::Provider::IFileUpdateRequest___&_IShellItem___&__::_1_::dtor$2 @ 0x1803BEFFF (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows--Storage.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateResult>::~ComPtr<CFileUpdateResult>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 16) + 16LL))(result + 16);
  }
  return result;
}
