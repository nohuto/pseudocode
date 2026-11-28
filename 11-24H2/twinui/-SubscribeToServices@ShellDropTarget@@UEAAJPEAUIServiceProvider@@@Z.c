/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180095860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180095AAC (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7134 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rcx
  int v9; // eax
  void *v10; // rcx
  int Instance; // eax
  __int64 v12; // rdx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, char *); // rdi
  int v15; // eax
  void *v16; // rcx
  const struct _GUID *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v20; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  v5 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))QueryService)(
         a2,
         &GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
         &GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v9 = DragViewEventSource_CreateInstance(v8, &v20);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)v9);
    v10 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v7;
  }
  Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, *v5);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v12 = 65LL;
    goto LABEL_15;
  }
  v13 = v20;
  v14 = **(__int64 (__fastcall ***)(void *, GUID *, char *))v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  v15 = v14(v13, &GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd, (char *)this + 128);
  v7 = v15;
  if ( v15 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
    Instance = DragViewTracker_CreateInstance(v17, (void **)this + 17);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v7 = 0;
      goto LABEL_17;
    }
    v12 = 68LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)Instance);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x42,
    (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
    (const char *)(unsigned int)v15);
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v7;
}
