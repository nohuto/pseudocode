/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run @ 0x180155750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801039F8 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  HSTRING_HEADER *v4; // rax
  enum AgileReferenceOptions v5; // edx
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+28h] [rbp-30h] BYREF

  v7 = 0LL;
  v3 = a1 + 16;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)(a1 + 16), a3);
  **(_DWORD **)(v3 + 16) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                             (__int64)v4[1].Reserved.Reserved1,
                             (__int64 *)&v7);
  if ( **(int **)(v3 + 16) >= 0 )
    **(_DWORD **)(v3 + 16) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(v3 + 8),
                               v5,
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               v7);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
}
