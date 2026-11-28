/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@2@PEAPEAU342@@Z @ 0x18029BA3C
 * Callers:
 *     ?_AddHandler@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802A0020 (-_AddHandler@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedE.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18018AE00 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Make@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@12@XZ @ 0x18029BF84 (--$Make@U-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  char *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  char v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+18h]

  *a2 = 0LL;
  v4 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Windows::Internal::GitPtr,2>,>(&v10);
  v5 = 0LL;
  if ( &v9 != v4 )
  {
    v5 = *(_DWORD **)v4;
    *(_QWORD *)v4 = 0LL;
  }
  v11 = v5;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_13;
  }
  v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((__int64)(v5 + 12));
  if ( v7 >= 0 && a1 )
  {
    v7 = v5[15];
    if ( v7 < 0 )
      goto LABEL_13;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1804D3D48 + 24LL))(
           qword_1804D3D48,
           a1,
           &GUID_f1fb2939_695b_5f56_841a_a52a7d148572,
           v5 + 14);
  }
  if ( v7 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_f1fb2939_695b_5f56_841a_a52a7d148572,
           a2);
LABEL_13:
  if ( v5 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v7;
}
