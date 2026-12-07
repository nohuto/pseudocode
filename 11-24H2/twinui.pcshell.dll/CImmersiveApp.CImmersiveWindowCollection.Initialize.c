/*
 * XREFs of ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 * Callees:
 *     ??$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVCSplashScreen@@AEAPEAUHWND__@@AEA_N$$QEAPEAUIApplicationPresentationLayer@@$$QEAPEAUIInspectable@@@Z
 *     ?CFrameApplicationPresentation_CreateInstance@@YAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0005@@@Z
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::Initialize(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct IIAMServiceProvider *a2)
{
  _BYTE *v4; // rcx
  __int64 (__fastcall *v5)(_BYTE *, int); // rax
  int IsQuirkEnabled; // eax
  char v7; // bl
  _QWORD *v8; // r14
  int Instance; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  void (__fastcall ***v12)(_QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, volatile signed __int64 **)); // rdi
  void (__fastcall *v13)(_QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, volatile signed __int64 **)); // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  const struct _GUID *v17; // [rsp+28h] [rbp-28h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, volatile signed __int64 **); // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, volatile signed __int64 **); // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  *((_BYTE *)this + 195) = 0;
  v4 = (_BYTE *)(*((_QWORD *)this + 19) + 88LL);
  v5 = *(__int64 (__fastcall **)(_BYTE *, int))(*(_QWORD *)v4 + 328LL);
  if ( v5 == CImmersiveApp::IsQuirkEnabled )
  {
    IsQuirkEnabled = CImmersiveApp::IsQuirkEnabled(v4, 0);
  }
  else
  {
    IsQuirkEnabled = v5(v4, 0);
  }
  v7 = IsQuirkEnabled
    && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 19) + 88LL) + 328LL))(
          *((_QWORD *)this + 19) + 88LL,
          4LL);
  v8 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = CFrameApplicationPresentation_CreateInstance(
               *(const unsigned __int16 **)(*((_QWORD *)this + 19) + 576LL),
               *(_DWORD *)(*((_QWORD *)this + 19) + 584LL),
               v7,
               a2,
               (struct IImmersiveApplicationInternal *)((*((_QWORD *)this + 19) + 112LL) & -(__int64)(*((_QWORD *)this + 19) != 0LL)),
               v17,
               (void **)this + 18);
  if ( Instance >= 0 )
  {
    v20 = 0LL;
    v10 = *v8;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v8 + 136LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Instance = v11(v10, &v20);
    if ( Instance >= 0 )
    {
      v22 = 0LL;
      Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
      if ( Instance >= 0 )
      {
        v21 = 0LL;
        v12 = (void (__fastcall ***)(_QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, volatile signed __int64 **)))*((_QWORD *)this + 19);
        v13 = **v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v13(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v21);
        v18 = v21;
        v19 = *v8;
        v14 = *((_QWORD *)this + 19);
        Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease((__int64 *)this + 30);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSplashScreen,CSplashScreen,HWND__ * &,bool &,IApplicationPresentationLayer *,IInspectable *>(
                     (CSplashScreen **)this + 30,
                     &v22,
                     (char *)(v14 + 744),
                     &v19,
                     &v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
    }
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( Instance >= 0 )
    {
      *((_BYTE *)this + 192) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 104LL))(*v8);
      CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged(this);
    }
  }
  return (unsigned int)Instance;
}
