/*
 * XREFs of ?Load@TODRegistryConfigurationStore@@UEAAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z @ 0x18059C1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0?$vector@GV?$allocator@G@std@@@std@@QEAA@_KAEBV?$allocator@G@1@@Z @ 0x18059B710 (--0-$vector@GV-$allocator@G@std@@@std@@QEAA@_KAEBV-$allocator@G@1@@Z.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x18059CD38 (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TODRegistryConfigurationStore::Load(__int64 a1, __int64 a2)
{
  HKEY *phkResult; // rax
  int ValueW; // ebx
  bool v5; // sf
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  bool v9; // sf
  int v10; // ebx
  bool v11; // sf
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  PVOID pvData[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD pcbData; // [rsp+78h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) )
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
  hkey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  try
  {
    ValueW = RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               0,
               1u,
               phkResult);
    if ( (unsigned int)(ValueW - 2) <= 1 )
      goto LABEL_37;
    v5 = ValueW < 0;
    if ( ValueW )
    {
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v5 = ValueW < 0;
      }
      if ( v5 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C2,
          (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
          (const char *)(unsigned int)ValueW);
LABEL_10:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      return (unsigned int)ValueW;
    }
    pcbData = 0;
    ValueW = RegGetValueW(hkey, 0LL, L"TimeAwareWallpaper", 0x20u, 0LL, 0LL, &pcbData);
    if ( (unsigned int)(ValueW - 2) <= 1 )
    {
LABEL_37:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      result = 1LL;
    }
    else
    {
      v9 = ValueW < 0;
      if ( ValueW )
      {
        if ( ValueW > 0 )
        {
          ValueW = (unsigned __int16)ValueW | 0x80070000;
          v9 = ValueW < 0;
        }
        if ( v9 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D1,
            (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
            (const char *)(unsigned int)ValueW);
        goto LABEL_10;
      }
      if ( pcbData < 4 || (pcbData & 1) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D4,
          (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
          (const char *)0x80070057LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
        result = 2147942487LL;
      }
      else
      {
        std::vector<unsigned short>::vector<unsigned short>(pvData, (unsigned __int64)pcbData >> 1, v8);
        v10 = RegGetValueW(hkey, 0LL, L"TimeAwareWallpaper", 0x20u, 0LL, pvData[0], &pcbData);
        if ( (unsigned int)(v10 - 2) <= 1 )
        {
          std::vector<unsigned short>::_Tidy(pvData);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
          result = 1LL;
        }
        else
        {
          v11 = v10 < 0;
          if ( v10 )
          {
            if ( v10 > 0 )
            {
              v10 = (unsigned __int16)v10 | 0x80070000;
              v11 = v10 < 0;
            }
            if ( v11 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1E3,
                (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
                (const char *)(unsigned int)v10);
            std::vector<unsigned short>::_Tidy(pvData);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
            result = (unsigned int)v10;
          }
          else if ( (pcbData & 1) != 0
                 || (v12 = ((char *)pvData[1] - (char *)pvData[0]) >> 1, v13 = (unsigned __int64)pcbData >> 1, v13 > v12) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1E6,
              (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
              (const char *)0x80070057LL);
            std::vector<unsigned short>::_Tidy(pvData);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
            result = 2147942487LL;
          }
          else
          {
            if ( v13 < v12 )
              pvData[1] = (char *)pvData[0] + 2 * v13;
            if ( (PVOID *)a2 != pvData )
            {
              std::vector<unsigned short>::_Tidy(a2);
              *(PVOID *)a2 = pvData[0];
              *(PVOID *)(a2 + 8) = pvData[1];
              *(_QWORD *)(a2 + 16) = v15;
              *(_OWORD *)pvData = 0LL;
              v15 = 0LL;
            }
            std::vector<unsigned short>::_Tidy(pvData);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
            result = 0LL;
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EB,
                           (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
                           v6);
  }
  return result;
}
