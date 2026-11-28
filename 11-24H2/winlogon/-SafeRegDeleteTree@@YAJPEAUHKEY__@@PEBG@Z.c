/*
 * XREFs of ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14006D9C4
 * Callers:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140005C18 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14000B6BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140033280 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x14003C874 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003DC9C (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x140063B4C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x14006BD98 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_14006BD98.c)
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x14006BEC0 (--1RegDeleteStack@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14006BF38 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x14006D318 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?Push@RegDeleteStack@@QEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x14006D3D8 (-Push@RegDeleteStack@@QEAAJ$$QEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 */

__int64 __fastcall SafeRegDeleteTree(HKEY a1, unsigned __int16 *a2)
{
  unsigned int v2; // esi
  HANDLE ProcessHeap; // rax
  _WORD *v4; // rax
  WCHAR *v5; // rbx
  int v6; // r14d
  __int64 v7; // r15
  HKEY *v8; // rcx
  const WCHAR *v9; // rdx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  const char *v12; // r9
  NTSTATUS v13; // eax
  bool v14; // sf
  __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  void (*v18)(void *); // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  void (*v22)(void *); // r9
  LPWSTR lpName; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+50h] [rbp-20h]
  HKEY *p_hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-10h] BYREF
  char v28; // [rsp+68h] [rbp-8h]
  void *cchName; // [rsp+B0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+50h] BYREF
  void *v31; // [rsp+C8h] [rbp+58h] BYREF

  cchName = a1;
  v25 = -1;
  v24 = 0LL;
  lpName = 0LL;
  if ( a2 )
  {
    v2 = RegDeleteStack::Initialize((RegDeleteStack *)&v24, (HKEY)a2, a2);
    if ( !v2 )
    {
      ProcessHeap = GetProcessHeap();
      v4 = HeapAlloc(ProcessHeap, 8u, 0x406uLL);
      if ( v4 )
      {
        *v4 = 0;
        v4[514] = 0;
      }
      cchName = v4;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&lpName,
        &cchName);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&cchName);
      v5 = lpName;
      if ( lpName )
      {
        v6 = v25;
        v7 = v24;
        while ( 1 )
        {
          if ( v6 < 0 )
            goto LABEL_29;
          if ( !v7 )
            break;
          v8 = (HKEY *)(v7 + 16LL * v6);
          if ( !v8 )
            break;
          hKey = 0LL;
          v9 = (const WCHAR *)v8[1];
          v10 = *v8;
          p_hKey = &hKey;
          phkResult = 0LL;
          v28 = 1;
          v2 = RegOpenKeyExW(v10, v9, 8u, 0x2000000u, &phkResult);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
          if ( v2 )
            goto LABEL_25;
          LODWORD(cchName) = 514;
          v11 = RegEnumKeyExW(hKey, 0, v5, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
          v2 = v11;
          if ( v11 == 259 )
          {
            v13 = NtDeleteKey(hKey);
            v2 = RtlNtStatusToDosError(v13);
            if ( v2 )
              goto LABEL_25;
            v14 = v6 < 0;
            if ( v6 > 0 )
            {
              v15 = v7 + 16LL * v6;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)(v15 + 8),
                0LL);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
                (HKEY *)v15,
                0LL);
              v14 = v6 < 0;
            }
            if ( !v14 )
              v25 = --v6;
          }
          else
          {
            if ( v11 )
              goto LABEL_25;
            if ( (unsigned int)cchName >= 0x202 )
            {
              v2 = 1359;
              goto LABEL_25;
            }
            v5[(unsigned int)cchName] = 0;
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v31,
              (char *)v5,
              0xFFFFFFFFFFFFFFFFuLL,
              v12);
            if ( !v31 )
            {
              v2 = 8;
LABEL_24:
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
LABEL_25:
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              goto LABEL_29;
            }
            v2 = RegDeleteStack::Push((__int64)&v24, &hKey, &v31);
            if ( v2 )
              goto LABEL_24;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
            v6 = v25;
            v7 = v24;
          }
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        }
        v2 = 1359;
      }
      else
      {
        v2 = 8;
      }
    }
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpName);
    RegDeleteStack::~RegDeleteStack((RegDeleteStack *)&v24, v16, v17, v18);
    return v2;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpName);
    RegDeleteStack::~RegDeleteStack((RegDeleteStack *)&v24, v20, v21, v22);
    return 87LL;
  }
}
