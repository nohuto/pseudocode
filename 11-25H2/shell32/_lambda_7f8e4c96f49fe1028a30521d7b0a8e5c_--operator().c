/*
 * XREFs of _lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator() @ 0x180367D44
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180199360 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18008582C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z @ 0x1800C28D0 (-LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator()(__int64 a1)
{
  int v2; // r8d
  int IndirectStringAlloc; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v12 = 0LL;
  switch ( **(_DWORD **)a1 )
  {
    case 1:
    case 2:
      goto LABEL_21;
    case 3:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41732",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
      if ( IndirectStringAlloc < 0 )
      {
        v4 = 1848LL;
        goto LABEL_15;
      }
      goto LABEL_32;
    case 4:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41733",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
      if ( IndirectStringAlloc < 0 )
      {
        v4 = 1836LL;
        goto LABEL_15;
      }
      goto LABEL_32;
    case 5:
      goto LABEL_21;
    case 6:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41734",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
      if ( IndirectStringAlloc < 0 )
      {
        v4 = 1842LL;
        goto LABEL_15;
      }
      goto LABEL_32;
  }
  v2 = **(_DWORD **)a1 - 7;
  if ( **(_DWORD **)a1 == 7 )
  {
LABEL_21:
    v6 = **(_DWORD **)(a1 + 8);
    v10 = 0LL;
    v11 = 1;
    v9 = &v12;
    if ( v6 == 256 )
    {
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41728",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
      if ( IndirectStringAlloc < 0 )
      {
        v4 = 1865LL;
        goto LABEL_15;
      }
    }
    else if ( v6 < 96 )
    {
      if ( v6 < 48 )
      {
        IndirectStringAlloc = LoadIndirectStringAlloc(
                                L"@%SystemRoot%\\system32\\explorerframe.dll,-41731",
                                (LPVOID *)&v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
        if ( IndirectStringAlloc < 0 )
        {
          v4 = 1880LL;
          goto LABEL_15;
        }
      }
      else
      {
        IndirectStringAlloc = LoadIndirectStringAlloc(
                                L"@%SystemRoot%\\system32\\explorerframe.dll,-41730",
                                (LPVOID *)&v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
        if ( IndirectStringAlloc < 0 )
        {
          v4 = 1875LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41729",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
      if ( IndirectStringAlloc < 0 )
      {
        v4 = 1870LL;
        goto LABEL_15;
      }
    }
    goto LABEL_32;
  }
  v10 = 0LL;
  v11 = 1;
  v9 = &v12;
  if ( v2 == 1 )
  {
    IndirectStringAlloc = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41735", (LPVOID *)&v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
    if ( IndirectStringAlloc < 0 )
    {
      v4 = 1854LL;
      goto LABEL_15;
    }
  }
  else
  {
    IndirectStringAlloc = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\shell32.dll,-31145", (LPVOID *)&v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v9);
    if ( IndirectStringAlloc < 0 )
    {
      v4 = 1887LL;
LABEL_15:
      v5 = (unsigned int)IndirectStringAlloc;
      goto LABEL_16;
    }
  }
LABEL_32:
  v7 = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 16), v12);
  IndirectStringAlloc = v7;
  if ( v7 >= 0 )
  {
    IndirectStringAlloc = 0;
    goto LABEL_35;
  }
  v5 = (unsigned int)v7;
  v4 = 1893LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v4, (int)"shell\\shell32\\viewcontrol.cpp", (const char *)v5);
LABEL_35:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v12);
  return (unsigned int)IndirectStringAlloc;
}
