/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180278D70
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180278C80 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AFA4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800A9F80 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E3C4 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180158C64 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18027811C (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027821C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180278260 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x180279084 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *),
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int Error; // edi
  HANDLE EventW; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING, struct IUnknown **); // rdi
  enum AgileReferenceOptions v12; // edx
  CSystemToastPrompt *v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, struct IUnknown **); // rdi
  enum AgileReferenceOptions v16; // edx
  HWND v17; // rcx
  struct IUnknown *v19; // [rsp+20h] [rbp-69h] BYREF
  __int64 v20; // [rsp+28h] [rbp-61h] BYREF
  struct IUnknown *v21; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+38h] [rbp-51h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+40h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-39h] BYREF
  HSTRING string; // [rsp+70h] [rbp-19h] BYREF

  v24 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  if ( v24 )
  {
    v22 = 0LL;
    Windows::Internal::StringReference::StringReference(&v25, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)v25,
              &v22);
    if ( Error >= 0 )
    {
      v21 = 0LL;
      v19 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 5);
      *((_QWORD *)this + 5) = EventW;
      if ( EventW )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
      v23 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
      if ( Error >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
        {
          Error = -2147467260;
        }
        else
        {
          v10 = v22;
          v11 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IUnknown **))(*(_QWORD *)v22 + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          Error = v11(v10, a3, &v21);
          if ( Error >= 0 )
          {
            Error = AgileGitPtr::Initialize(
                      (CSystemToastPrompt *)((char *)this + 176),
                      v12,
                      &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                      v21);
            if ( Error >= 0 )
            {
              v20 = 0LL;
              Windows::Internal::StringReference::StringReference(
                &string,
                L"Windows.UI.Notifications.ToastNotification");
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        (__int64)string,
                        &v20);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_SetBannerOnly(v13, a2);
                if ( Error >= 0 )
                {
                  v14 = v20;
                  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v20 + 48LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
                  Error = v15(v14, a2, &v19);
                  if ( Error >= 0 )
                    Error = AgileGitPtr::Initialize(
                              (CSystemToastPrompt *)((char *)this + 168),
                              v16,
                              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                              v19);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              if ( Error >= 0 )
              {
                v20 = 0LL;
                Error = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64, __int64 *))v19->__vftable[3].Release)(
                          v19,
                          ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                          &v20);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64, __int64 *))v19->__vftable[3].QueryInterface)(
                            v19,
                            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                            &v20);
                  if ( Error >= 0 )
                  {
                    Error = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64, __int64 *))v19->__vftable[4].AddRef)(
                              v19,
                              ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                              &v20);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v21->__vftable[2].QueryInterface)(
                                  v21,
                                  v19);
                        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v23);
                        if ( Error >= 0 )
                        {
                          if ( SHProcessMessagesUntilEvent(v17, *((void **)this + 5), 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = *((_DWORD *)this + 12);
                          if ( Error >= 0 )
                            *(_DWORD *)a4 = *((_DWORD *)this + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v24);
  return (unsigned int)Error;
}
