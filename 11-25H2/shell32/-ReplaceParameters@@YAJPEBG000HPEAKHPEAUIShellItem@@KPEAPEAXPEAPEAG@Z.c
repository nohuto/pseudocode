/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180462820
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x180462D98 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18006A938 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180114EA4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18046209C (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x180462F90 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  struct IShellItem *v13; // rdi
  unsigned int *v14; // rsi
  DWORD CurrentProcessId; // r12d
  int v16; // ebx
  const unsigned __int16 *v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // r8
  unsigned __int16 *v20; // rdx
  UINT v21; // eax
  HANDLE v22; // rax
  unsigned __int64 v23; // r8
  unsigned int v24; // edi
  const WCHAR *v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned __int64 v31; // r8
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  int v37; // edi
  const WCHAR *v38; // rcx
  int v39; // esi
  unsigned __int16 *NextParam; // rax
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // r8
  unsigned __int16 *v43; // rax
  __int64 v45; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v46; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+40h] [rbp-C8h]
  __int64 v48; // [rsp+48h] [rbp-C0h]
  IUnknown *v49; // [rsp+50h] [rbp-B8h]
  void **v50; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v51; // [rsp+60h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v53; // [rsp+70h] [rbp-98h] BYREF
  __int64 v54; // [rsp+78h] [rbp-90h]
  __int64 v55; // [rsp+80h] [rbp-88h]
  unsigned __int16 v56[264]; // [rsp+88h] [rbp-80h] BYREF

  v13 = (struct IShellItem *)punk;
  v49 = punk;
  v14 = (unsigned int *)a10;
  v50 = a10;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v16 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  while ( 1 )
  {
    v17 = a2;
    if ( !*a2 )
      break;
    if ( v16 < 0 )
      goto LABEL_99;
    if ( *a2 != 37 )
      goto LABEL_15;
    v18 = *++a2;
    if ( v18 > 0x4C )
    {
      if ( v18 > 0x69 )
      {
        v32 = v18 - 108;
        if ( !v32 )
        {
LABEL_90:
          if ( a1 && *a1 )
          {
            v19 = -1LL;
            do
              ++v19;
            while ( a1[v19] );
            goto LABEL_20;
          }
          goto LABEL_95;
        }
        v33 = v32 - 7;
        if ( !v33 )
        {
LABEL_87:
          StringCchPrintfW(v56, 260LL, L"%ld", 5LL);
          v19 = -1LL;
          do
            ++v19;
          while ( v56[v19] );
LABEL_53:
          v20 = v56;
          goto LABEL_21;
        }
        v34 = v33 - 2;
        if ( v34 )
        {
          v35 = v34 - 1;
          if ( v35 )
          {
            v36 = v35 - 1;
            if ( v36 )
            {
              if ( v36 != 7 )
                goto LABEL_15;
              if ( (unsigned __int16)(*++a2 - 50) > 7u )
              {
                a2 = (unsigned __int16 *)v17;
LABEL_15:
                v19 = 1LL;
                v20 = a2;
LABEL_21:
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v46,
                        (__int64)v20,
                        v19);
                goto LABEL_75;
              }
              v37 = 2;
              v38 = &pszStart;
              v39 = *a2 - 48;
              if ( v39 <= 2 )
              {
LABEL_70:
                v41 = -1LL;
                do
                  ++v41;
                while ( v38[v41] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v46,
                        (__int64)v38,
                        v41);
              }
              else
              {
                while ( v38 )
                {
                  NextParam = _GetNextParam(v38, 0LL);
                  v38 = NextParam;
                  if ( ++v37 >= v39 )
                  {
                    if ( !NextParam )
                      break;
                    goto LABEL_70;
                  }
                }
              }
              v14 = (unsigned int *)v50;
              goto LABEL_74;
            }
          }
          else
          {
LABEL_77:
            if ( a1 && *a1 )
            {
              v19 = -1LL;
              do
                ++v19;
              while ( a1[v19] );
              goto LABEL_20;
            }
          }
LABEL_95:
          v16 = -2147023741;
          goto LABEL_75;
        }
LABEL_82:
        v53 = 0LL;
        v54 = 0LL;
        v55 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v53);
        v54 = -1LL;
        v55 = -1LL;
        if ( (int)GetOriginURLFromExpandoProperties(v13, &v53) >= 0 )
        {
          v42 = -1LL;
          do
            ++v42;
          while ( v53[v42] );
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v46,
                  (__int64)v53,
                  v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v53);
        goto LABEL_75;
      }
      if ( v18 != 105 )
      {
        v26 = v18 - 83;
        if ( !v26 )
          goto LABEL_87;
        v27 = v26 - 2;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( !v28 )
            goto LABEL_77;
          v29 = v28 - 1;
          if ( !v29 )
            goto LABEL_95;
          v30 = v29 - 13;
          if ( v30 )
          {
            if ( v30 != 4 )
              goto LABEL_15;
LABEL_51:
            StringCchPrintfW(v56, 260LL, L"%X", 0LL);
            v19 = -1LL;
            do
              ++v19;
            while ( v56[v19] );
            goto LABEL_53;
          }
LABEL_54:
          v51 = 0LL;
          v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v13->lpVtbl->GetDisplayName)(
                  v13,
                  2147647488LL,
                  &v51);
          if ( v16 >= 0 )
          {
            v31 = -1LL;
            do
              ++v31;
            while ( v51[v31] );
            v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v46,
                    (__int64)v51,
                    v31);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v51);
          goto LABEL_75;
        }
        goto LABEL_82;
      }
    }
    else
    {
      if ( v18 == 76 )
        goto LABEL_90;
      if ( v18 <= 0x36 )
      {
        if ( v18 == 54 )
          goto LABEL_38;
        if ( v18 == 42 )
        {
          v19 = 0LL;
          v20 = (unsigned __int16 *)&pszStart;
          goto LABEL_21;
        }
        if ( v18 != 48 && v18 != 49 )
        {
          if ( v18 != 50 && v18 != 51 && v18 - 52 >= 2 )
            goto LABEL_15;
LABEL_38:
          v24 = v18 - 50;
          v25 = &pszStart;
          while ( v25 )
          {
            if ( !v24 )
            {
              v51 = 0LL;
              _GetNextParam(v25, &v51);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)&v46,
                (__int64)v51);
              break;
            }
            v25 = _GetNextParam(v25, 0LL);
            --v24;
          }
LABEL_74:
          v13 = (struct IShellItem *)v49;
          goto LABEL_75;
        }
        if ( a1 && *a1 )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( a1[v19] );
LABEL_20:
          v20 = a1;
          goto LABEL_21;
        }
        goto LABEL_95;
      }
      switch ( v18 )
      {
        case '7':
        case '8':
        case '9':
          goto LABEL_38;
        case 'D':
          goto LABEL_54;
        case 'H':
          goto LABEL_51;
      }
      if ( v18 != 73 )
        goto LABEL_15;
    }
    ppidl = 0LL;
    v16 = SHGetIDListFromObject((IUnknown *)v13, &ppidl);
    if ( v16 >= 0 )
    {
      if ( !CurrentProcessId )
        CurrentProcessId = GetCurrentProcessId();
      if ( !*(_QWORD *)v14 )
      {
        v21 = ILGetSize(ppidl);
        v22 = SHAllocShared(ppidl, v21, CurrentProcessId);
        *(_QWORD *)v14 = v22;
        if ( !v22 )
        {
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          v16 = -2147024882;
          goto LABEL_99;
        }
      }
      LODWORD(v45) = GetCurrentProcessId();
      StringCchPrintfW(v56, 260LL, L":%ld:%ld", *v14, v45);
      v23 = -1LL;
      do
        ++v23;
      while ( v56[v23] );
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v46,
              (__int64)v56,
              v23);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
LABEL_75:
    ++a2;
  }
  if ( v16 >= 0 )
  {
    v43 = v46;
    v46 = 0LL;
    v48 = 0LL;
    v47 = 0LL;
    *a11 = v43;
  }
LABEL_99:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
  return (unsigned int)v16;
}
