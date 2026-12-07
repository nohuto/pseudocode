/*
 * XREFs of wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ
 * Callees:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(_QWORD *a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // r8
  RTL_SRWLOCK *v5; // rax
  wil *v6; // rcx
  __int64 result; // rax
  RTL_SRWLOCK v8[7]; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp-10h]

  v2 = *(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 368LL);
  v3 = (__int64 *)(*a1 + 384LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  v5 = (RTL_SRWLOCK *)a1[1];
  v9 = 0LL;
  v8[0].Ptr = off_1803F2F50;
  v8[1] = (RTL_SRWLOCK)v5->Ptr;
  v9 = v8;
  try
  {
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(v2, v8, v4, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
