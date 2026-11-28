/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x18012FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFA38 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571_____lambda_dc30067046315353dd0c17a4018dc571___ @ 0x18012CA84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dc30067046315.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801302A8 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z @ 0x18013050C (-_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x180130A08 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180130D70 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshot(
        ScreenShooter *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  CWRLObjectWithGITSite *v9; // r15
  void **v10; // rax
  ScreenShooter *v11; // rcx
  bool IsCapturable; // bl
  ScreenShooter *v13; // rcx
  ScreenShooter *v14; // rcx
  HBITMAP v15; // rbx
  volatile signed __int32 **v16; // rax
  __int64 v17; // rdi
  HBITMAP v18; // rcx
  DWORD CurrentThreadId; // eax
  HBITMAP v21; // [rsp+38h] [rbp-29h] BYREF
  __int64 v22; // [rsp+40h] [rbp-21h] BYREF
  __int64 v23; // [rsp+48h] [rbp-19h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h]
  __int64 v25; // [rsp+58h] [rbp-9h]
  char v26; // [rsp+60h] [rbp-1h]
  HBITMAP v27; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp+Fh] BYREF
  char v29; // [rsp+88h] [rbp+27h]
  CWRLObjectWithGITSite *v30; // [rsp+90h] [rbp+2Fh]

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v9 = (ScreenShooter *)((char *)this - 104);
    v10 = CWRLObjectWithGITSite::SiteUnk(v9, (void **)&v21);
    IsCapturable = ScreenShooter::_IsCapturable(v11, a2, (struct IUnknown *)*v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
    if ( IsCapturable )
    {
      v21 = 0LL;
      v6 = ScreenShooter::_TakeScreenshot(a2, &v21);
      if ( v6 >= 0 )
      {
        v15 = v21;
        if ( a4 )
          ScreenShooter::_PutOnClipboard(v14, v21);
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v23,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v6 >= 0 )
        {
          v28[1] = v24;
          v28[2] = v25;
          v28[0] = v23;
          v27 = v15;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
          v29 = 0;
          v26 = 1;
          v30 = v9;
          v16 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571_____lambda_dc30067046315353dd0c17a4018dc571___(
                  (volatile signed __int32 **)&v21,
                  (__int64)&v27);
          v17 = (__int64)*v16;
          *v16 = 0LL;
          v18 = v21;
          v22 = v17;
          if ( v21 )
          {
            v21 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((volatile signed __int32 *)v18);
          }
          CurrentThreadId = GetCurrentThreadId();
          v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          if ( v6 >= 0 )
            v15 = 0LL;
          v21 = v15;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v21);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v13);
    }
  }
  return (unsigned int)v6;
}
