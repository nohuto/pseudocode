/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rdi
  unsigned int LastError; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  HANDLE EventW; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[3] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v15 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    v5 = 2147942414LL;
    v6 = 184LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)v5);
    goto LABEL_23;
  }
  v7 = CMarshaledInterface::Marshal(v3, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, *((struct IUnknown **)this + 19), 2);
  LastError = v7;
  if ( v7 < 0 )
  {
    v6 = 186LL;
LABEL_8:
    v5 = (unsigned int)v7;
    goto LABEL_9;
  }
  v7 = CMarshaledInterface::Marshal(
         v3 + 2,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         *((struct IUnknown **)this + 20),
         2);
  LastError = v7;
  if ( v7 < 0 )
  {
    v6 = 187LL;
    goto LABEL_8;
  }
  v14 = (__int64)this + 88;
  if ( this != (EnterpriseChromeServiceProvider *)-88LL )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 8LL))((char *)this + 88);
  }
  v8 = CMarshaledInterface::Marshal(v3 + 1, &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba, (struct IUnknown *)this + 11, 2);
  LastError = v8;
  if ( v8 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 29);
    *((_QWORD *)this + 29) = EventW;
    if ( EventW )
    {
      v3[3] = (__int64)EventW;
      v15 = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        *((_BYTE *)this + 226) = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        LastError = 0;
        goto LABEL_23;
      }
      CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 29);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3);
      v11 = 202LL;
    }
    else
    {
      v11 = 193LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_23:
  CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(&v15);
  return LastError;
}
