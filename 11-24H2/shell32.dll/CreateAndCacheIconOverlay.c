/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_InsertItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, __int64 a2, char a3, char a4, int a5, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  void *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r8
  struct _GUID *v16; // rcx
  int Instance; // eax
  unsigned int ValueW; // ebx
  __int64 v19; // rdi
  int v20; // eax
  char v21; // cl
  int v22; // eax
  int v23; // ecx
  HKEY *phkResult; // rax
  void *v25; // rax
  void *v26; // rcx
  WCHAR *v28; // rdx
  WCHAR v29; // ax
  WCHAR *v30; // rax
  void *v31; // rcx
  int v32; // eax
  HKEY *v33; // rax
  unsigned int v34; // eax
  void *v35; // rcx
  WCHAR v36; // ax
  bool v37; // sf
  void *v38; // rdx
  void *v39; // rdx
  void *v40; // rcx
  void *v41; // rdx
  void *v42; // rdx
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v44; // [rsp+48h] [rbp-B8h]
  int v45; // [rsp+58h] [rbp-A8h]
  int v46; // [rsp+5Ch] [rbp-A4h]
  int v47; // [rsp+60h] [rbp-A0h]
  int v48; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v50; // [rsp+270h] [rbp+170h] BYREF
  DWORD pcbData; // [rsp+278h] [rbp+178h] BYREF
  int v52; // [rsp+27Ch] [rbp+17Ch] BYREF
  int v53; // [rsp+280h] [rbp+180h] BYREF
  HKEY hkey[3]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v55[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v57[264]; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v58[264]; // [rsp+5A0h] [rbp+4A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+7B0h] [rbp+6B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9F8h] [rbp+8F8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_ExternalOverlayDllLoad_Info,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hkey);
  }
  v13 = 0LL;
  v50 = 0LL;
  if ( a4 )
  {
    Instance = ActivateHandlerInHost(a6, v10, &v50);
  }
  else
  {
    if ( a3 )
    {
      v15 = 4LL;
      v16 = a6;
    }
    else
    {
      if ( !a2 || a5 < 0 || a5 >= *(_DWORD *)a2 || (v14 = *(_DWORD *)(a2 + 20) * a5, !(*(_QWORD *)(a2 + 8) + v14)) )
      {
        ValueW = -2147024809;
LABEL_32:
        if ( v13 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        return ValueW;
      }
      v15 = 1025LL;
      v16 = (struct _GUID *)(*(_QWORD *)(a2 + 8) + v14);
    }
    Instance = SHExtCoCreateInstance(
                 (__int64)v16,
                 0LL,
                 v15,
                 2LL,
                 (__int64)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                 (__int64)&v50);
  }
  ValueW = Instance;
  if ( Instance < 0 )
  {
    v13 = v50;
    goto LABEL_32;
  }
  if ( !a3 && !SHPinDllOfCLSID((__int64)a6) )
  {
    ValueW = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x80070490LL);
    v39 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    return ValueW;
  }
  v52 = 0;
  v53 = 0;
  v47 = -1;
  v19 = 260LL;
  v20 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *, int *))(*(_QWORD *)v50 + 32LL))(
          v50,
          v57,
          260LL,
          &v53,
          &v52);
  ValueW = v20;
  if ( !v20 )
  {
    v21 = v52;
    if ( (v52 & 1) != 0 )
    {
      v28 = pszIconFile;
      do
      {
        if ( v19 == -2147483386 )
        {
          break;
        }
        v29 = *(WCHAR *)((char *)v28 + (char *)v57 - (char *)pszIconFile);
        if ( !v29 )
        {
          break;
        }
        *v28++ = v29;
        --v19;
      }
      while ( v19 );
      v30 = v28 - 1;
      if ( v19 )
      {
        v30 = v28;
      }
      *v30 = 0;
      if ( !v19 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          622LL,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)0x8007007ALL);
        v21 = v52;
      }
      v46 = -1;
      v45 = (v21 & 2) != 0 ? v53 : 0;
    }
    v22 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v50 + 40LL))(v50, &v48);
    v23 = v48;
    if ( v22 < 0 )
    {
      v23 = 100;
    }
    v48 = v23;
    v44 = *a6;
    if ( !a3 )
    {
      hkey[0] = 0LL;
      SHStringFromGUIDW((__int64)a6, (__int64)v55, 39LL);
      if ( (int)StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v55) >= 0 )
      {
        phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, phkResult) >= 0 )
        {
          pcbData = 520;
          if ( RegGetValueW(hkey[0], 0LL, 0LL, 2u, 0LL, pvData, &pcbData) )
          {
            pvData[0] = 0;
          }
          pcbData = 520;
          if ( RegGetValueW(hkey[0], L"InProcServer32", 0LL, 2u, 0LL, v58, &pcbData) )
          {
            v58[0] = 0;
          }
          FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(pvData, v58, v57);
        }
      }
      if ( hkey[0] )
      {
        RegCloseKey(hkey[0]);
      }
    }
LABEL_28:
    v25 = v50;
    v50 = 0LL;
    pitem = v25;
    DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
    v26 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return 0LL;
  }
  if ( a3 )
  {
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        685LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v20);
      v31 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
      }
      return ValueW;
    }
    goto LABEL_28;
  }
  hkey[0] = 0LL;
  v46 = -1;
  SHStringFromGUIDW((__int64)a6, (__int64)v55, 39LL);
  v32 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v55);
  ValueW = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      673LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v32);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v40 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    return ValueW;
  }
  v33 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
  v34 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, v33);
  if ( v34 )
  {
    ValueW = wil::details::in1diag3::Return_Win32(
               retaddr,
               674LL,
               (__int64)"shell\\shell32\\ovrlaymn.cpp",
               (const char *)v34);
    if ( hkey[0] )
    {
      RegCloseKey(hkey[0]);
    }
    v35 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
    }
    return ValueW;
  }
  pcbData = 520;
  ValueW = RegGetValueW(hkey[0], 0LL, L"DefaultIcon", 2u, 0LL, pszIconFile, &pcbData);
  if ( ValueW )
  {
    v36 = 0;
    pszIconFile[0] = 0;
    v37 = (ValueW & 0x80000000) != 0;
    if ( (int)ValueW <= 0 )
    {
      goto LABEL_63;
    }
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v36 = pszIconFile[0];
  }
  v37 = (ValueW & 0x80000000) != 0;
LABEL_63:
  if ( !v37 )
  {
    if ( !v36 )
    {
      ValueW = -2147020590;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        679LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x800710D2LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
      v42 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
      }
      return ValueW;
    }
    v45 = PathParseIconLocationW(pszIconFile);
    v44 = *a6;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    goto LABEL_28;
  }
  if ( ValueW != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 678LL, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)ValueW);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v41 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return ValueW;
  }
  if ( hkey[0] )
  {
    RegCloseKey(hkey[0]);
  }
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return 2147942402LL;
}
