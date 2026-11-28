/*
 * XREFs of _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x18046650C
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x18006DBE0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180079560 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB480 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  CListViewHost *v3; // rcx
  _QWORD *v4; // r14
  int ItemPosition; // eax
  unsigned int v6; // ebx
  int ImageManagerForPosition; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  struct tagPOINT v14; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v14 = 0LL;
  v2 = *(CListViewHost **)a1;
  v3 = (CListViewHost *)(*(_QWORD *)a1 + 72LL);
  v4 = *(_QWORD **)(a1 + 8);
  v10 = *v4;
  v11 = -1;
  v12 = 0;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v10, &v14);
  v6 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v2,
                                &v14,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v13);
    v6 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v13 + 136LL))(
                                  v13,
                                  *v4,
                                  *(unsigned int *)(**(_QWORD **)(a1 + 16) + 32LL),
                                  **(unsigned int **)(a1 + 24),
                                  *(_QWORD *)(**(_QWORD **)(a1 + 16) + 24LL),
                                  **(_QWORD **)(a1 + 16) + 56LL);
      v6 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 8680LL;
    }
    else
    {
      v8 = 8679LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21E5,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v6;
}
