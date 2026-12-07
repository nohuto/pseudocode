/*
 * XREFs of DoLoadedModulesContainBlockedListAPO
 * Callers:
 *     ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$unique_any_array_ptr@PEAUHINSTANCE__@@U?$default_delete@$$BY0A@PEAUHINSTANCE__@@@std@@Uempty_deleter@wil@@_K@wil@@QEAA@PEAPEAUHINSTANCE__@@_K@Z
 *     ??1?$unique_any_array_ptr@PEAUHINSTANCE__@@U?$default_delete@$$BY0A@PEAUHINSTANCE__@@@std@@Uempty_deleter@wil@@_K@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_K@Z
 *     ??A?$unique_any_array_ptr@PEAUHINSTANCE__@@U?$default_delete@$$BY0A@PEAUHINSTANCE__@@@std@@Uempty_deleter@wil@@_K@wil@@QEAAAEAPEAUHINSTANCE__@@_K@Z
 *     ?GetModuleVersion@@YAXPEBGPEAPEAG@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 DoLoadedModulesContainBlockedListAPO()
{
  FARPROC ProcAddress; // r14
  signed int LastError; // eax
  unsigned int v2; // ebx
  void *v3; // rbx
  HMODULE *v4; // rsi
  int v5; // edi
  DWORD v6; // ebx
  HANDLE CurrentProcess; // rax
  DWORD v8; // esi
  DWORD i; // ebx
  HMODULE *v10; // rax
  wchar_t *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  DWORD cbNeeded; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  HMODULE *lphModule; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  HMODULE Library; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v27[264]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  Library = LoadLibraryExW(L"apphelp.dll", 0LL, 0);
  ProcAddress = GetProcAddress(Library, "ApphelpCheckAPO");
  if ( ProcAddress )
  {
    v3 = operator new[](2080LL);
    memset_0(v3, 0, 0x820uLL);
    wil::unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>(
      &lphModule,
      (__int64)v3);
    v4 = lphModule;
    if ( lphModule )
    {
      v5 = -2147023728;
      cbNeeded = 0;
      v6 = 8 * v23;
      CurrentProcess = GetCurrentProcess();
      if ( K32EnumProcessModules(CurrentProcess, v4, v6, &cbNeeded) )
      {
        v8 = cbNeeded >> 3;
        memset_0(Filename, 0, 0x208uLL);
        memset_0(v27, 0, 0x208uLL);
        for ( i = 0; i < v8; ++i )
        {
          v10 = (HMODULE *)wil::unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>::operator[](
                             &lphModule,
                             i);
          if ( GetModuleFileNameW(*v10, Filename, 0x104u) )
          {
            v21 = 0;
            if ( !(unsigned int)ProcAddress(&GUID_00000000_0000_0000_0000_000000000000, Filename, &v21) )
            {
              v11 = wcsrchr(Filename, 0x5Cu);
              if ( v11 )
              {
                v20 = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)&v20,
                  0LL);
                GetModuleVersion(Filename, &v20);
                if ( v20 )
                {
                  v12 = StringCchPrintfW(v27, 0x104uLL, L"%s %s", v11 + 1, v20);
                  v2 = v12;
                  if ( v12 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      90LL,
                      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectbehavior.cpp",
                      (const char *)(unsigned int)v12);
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v20);
                    goto LABEL_8;
                  }
                  v14 = AudioDgTelemetryProvider::Provider(v13);
                  if ( *(_DWORD *)v14 > 4u && tlgKeywordOn((__int64)v14, 0x400000000100LL) )
                  {
                    v24 = v27;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                      v15,
                      byte_1400D0329,
                      v16,
                      v17,
                      (void **)&v24);
                  }
                }
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v20);
              }
              v5 = 0;
              break;
            }
          }
        }
      }
      wil::unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>((__int64)&lphModule);
      v2 = v5;
    }
    else
    {
      v2 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        55LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectbehavior.cpp",
        (const char *)0x8007000ELL);
LABEL_8:
      wil::unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<HINSTANCE__ *,std::default_delete<HINSTANCE__ * [0]>,wil::empty_deleter,unsigned __int64>((__int64)&lphModule);
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( (v2 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectbehavior.cpp",
        (const char *)v2);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
  return v2;
}
