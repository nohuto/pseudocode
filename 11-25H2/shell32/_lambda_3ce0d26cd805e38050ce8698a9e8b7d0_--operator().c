/*
 * XREFs of _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x180472720
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180052350 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB700 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  int ItemPosition; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int ImageManagerForPosition; // eax
  unsigned int v8; // edi
  int v9; // eax
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v2 = *(CListViewHost **)a1;
  ItemPosition = CListViewHost::GetItemPosition((CListViewHost *)(*(_QWORD *)a1 + 16LL), **(_DWORD **)(a1 + 8), &v11);
  v4 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v2,
                                &v11,
                                &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                &v10);
    v8 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             **(_QWORD **)(a1 + 16),
             *(_QWORD *)(a1 + 24));
      v5 = v9;
      if ( v9 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B1,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      v5 = -2147024875;
      if ( ImageManagerForPosition != -2147024875 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B0,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForPosition);
        v5 = v8;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v5 = -2147024875;
    if ( ItemPosition != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7AC,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ItemPosition);
      return v4;
    }
  }
  return v5;
}
