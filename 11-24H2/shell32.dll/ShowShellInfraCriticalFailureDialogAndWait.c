/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  enum tagCOWAIT_FLAGS v12; // edx
  unsigned __int16 *v14[3]; // [rsp+20h] [rbp-19h] BYREF
  int v15; // [rsp+38h] [rbp-1h] BYREF
  unsigned __int16 *v16[3]; // [rsp+40h] [rbp+7h] BYREF
  void *v17[3]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+70h] [rbp+37h] BYREF
  CMessageDialogHelper *v19; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v18 = a2;
  v19 = 0LL;
  v15 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v19,
         &v18,
         &v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v14,
           g_hinst,
           0xC8E1u);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 72LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v5);
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v14);
      goto LABEL_26;
    }
    v5 = CMessageDialogHelper::SetTitle(v19, v14[0]);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 73LL;
      goto LABEL_5;
    }
    if ( !a1 || (v7 = 51428, a1 != 1) )
    {
      v7 = 51426;
    }
    memset(v16, 0, sizeof(v16));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v16,
           g_hinst,
           v7);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = CMessageDialogHelper::SetContent(v19, v16[0]);
      v4 = v8;
      if ( v8 >= 0 )
      {
        memset(v17, 0, sizeof(v17));
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v17,
                g_hinst,
                0xC8E3u);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v10 = CMessageDialogHelper::AddButton((__int64)v19, 0, (const unsigned __int16 *)v17[0], 0);
          v4 = v10;
          if ( v10 >= 0 )
          {
            v10 = CMessageDialogHelper::ShowMessageDialogAndWait(v19, v12);
            v4 = v10;
            if ( v10 >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v14);
              v4 = 0;
              goto LABEL_26;
            }
            v11 = 96LL;
          }
          else
          {
            v11 = 94LL;
          }
        }
        else
        {
          v11 = 93LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v10);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
        goto LABEL_15;
      }
      v9 = 90LL;
    }
    else
    {
      v9 = 89LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    69LL,
    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    (const char *)(unsigned int)v3);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v4;
}
