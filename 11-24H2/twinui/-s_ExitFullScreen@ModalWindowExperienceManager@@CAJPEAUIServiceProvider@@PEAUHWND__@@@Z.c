/*
 * XREFs of ?s_ExitFullScreen@ModalWindowExperienceManager@@CAJPEAUIServiceProvider@@PEAUHWND__@@@Z @ 0x180271E80
 * Callers:
 *     ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z @ 0x18026A550 (-PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::s_ExitFullScreen(struct IServiceProvider *a1, HWND a2)
{
  HWND Window; // rax
  HWND i; // rsi
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HWND, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, IUnknown **); // rdi
  int v13; // eax
  HRESULT v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v17; // [rsp+60h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+40h] BYREF

  Window = a2;
  for ( i = 0LL; Window; Window = GetWindow(Window, 4u) )
    i = Window;
  v20 = 0LL;
  QueryService = a1->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a1,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v8 = v20;
    v9 = *(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v20 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v10 = v9(v8, i, &v17);
    v7 = v10;
    if ( v10 >= 0 )
    {
      punk = 0LL;
      v11 = v17;
      v12 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v17 + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      v13 = v12(v11, &punk);
      v7 = v13;
      if ( v13 >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v14 = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_FullScreenManager,
                &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                &ppvOut);
        v7 = v14;
        if ( v14 >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v17, 0LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          v7 = 0;
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x526,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x523,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x520,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51D,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v7;
}
