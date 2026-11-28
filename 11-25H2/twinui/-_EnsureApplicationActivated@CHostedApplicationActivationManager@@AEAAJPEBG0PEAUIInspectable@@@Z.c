/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18014E83C
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18014D000 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18014DCBC (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E3C4 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18014E708 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  void **v8; // rsi
  HRESULT Instance; // ebx
  HANDLE Event; // rbx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  struct IInspectable *v13; // rax
  HWND v14; // rcx
  struct IInspectable *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v19; // [rsp+90h] [rbp+30h] BYREF

  v8 = (void **)((char *)this + 232);
  if ( *((_QWORD *)this + 29) )
    return 0;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CAutoHandle<void *>::~CAutoHandle<void *>(v8);
  *v8 = Event;
  if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
    if ( Instance < 0 )
    {
LABEL_15:
      CAutoHandle<void *>::~CAutoHandle<void *>(v8);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      if ( Instance >= 0 )
        return SHProcessMessagesUntilEvent(v14, *v8, 0x3E8u);
      return (unsigned int)Instance;
    }
    v17 = 0LL;
    v11 = ppv[0];
    v12 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Instance = v12(v11, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &v17);
    if ( Instance < 0 || (v19 = 0, Instance = IsLegacyApp(a2, &v19), Instance < 0) && (*((_BYTE *)this + 216) & 1) == 0 )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( Instance >= 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
    v13 = 0LL;
    v16 = 0LL;
    if ( v19 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v16);
      if ( Instance < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        goto LABEL_14;
      }
      v13 = v16;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, unsigned __int64, struct IInspectable *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 a2,
                 a3,
                 a4,
                 ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                 v13);
    goto LABEL_13;
  }
  return (unsigned int)Instance;
}
