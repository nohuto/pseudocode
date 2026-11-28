/*
 * XREFs of _lambda_a488130fce0deb51215232155ecdbb02_::operator() @ 0x1800FC438
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a488130fce0deb51215232155ecdbb02___::Run @ 0x1801557E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a488130fce0deb51215232155ecdbb02___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800674B0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a488130fce0deb51215232155ecdbb02_::operator()(
        Microsoft::WRL::Details::WeakReferenceImpl **a1)
{
  unsigned int v2; // edi
  struct IInspectable *v3; // rcx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  struct IInspectable *v8; // rcx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v3 = 0LL;
  v12 = 0LL;
  if ( *a1 )
  {
    v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)*a1 + 24LL);
    v5 = *a1;
    if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      v6 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v5, &GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc, &v12);
    else
      v6 = v4(v5, &GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc, &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
      }
      return v7;
    }
    v3 = v12;
  }
  if ( v3 )
  {
    v10 = ((__int64 (__fastcall *)(struct IInspectable *))v3->lpVtbl[1].QueryInterface)(v3);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x555,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
  }
  else
  {
    v2 = -2147417848;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v2;
}
