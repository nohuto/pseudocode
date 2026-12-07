/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     DownLevelLangIDToLanguageName
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     memset_0
 */

int __fastcall LdrpResSearchResourceMappedFile(
        void *a1,
        SIZE_T a2,
        ULONG a3,
        unsigned __int64 *a4,
        int a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        void *a8,
        _DWORD *a9)
{
  bool v11; // dl
  __int16 v12; // r12
  int v13; // r14d
  __int16 *v14; // rdi
  int v15; // eax
  int v16; // esi
  PVOID v17; // rdi
  __int64 v18; // rcx
  int MessageInAlternateModule; // edi
  _BOOL8 v20; // rdx
  int result; // eax
  unsigned int v22; // r12d
  int v23; // ecx
  unsigned int i; // r14d
  char v25; // r13
  unsigned __int16 *v26; // r11
  int v27; // r10d
  unsigned __int64 *v28; // rax
  PIMAGE_NT_HEADERS v29; // rdx
  PIMAGE_RESOURCE_DIRECTORY v30; // r9
  SIZE_T v31; // r8
  PVOID v32; // rcx
  int v33; // eax
  _DWORD *v34; // r14
  __int16 v35; // cx
  NTSTATUS v36; // eax
  SIZE_T v37; // rdx
  NTSTATUS RCConfig; // eax
  __int64 v39; // r8
  int v40; // eax
  unsigned __int64 v41; // r8
  __int64 v42; // rsi
  _WORD *v43; // r15
  unsigned __int16 v44; // [rsp+70h] [rbp-398h] BYREF
  int v45; // [rsp+74h] [rbp-394h]
  PVOID DllHandle; // [rsp+78h] [rbp-390h]
  bool v47; // [rsp+80h] [rbp-388h]
  SIZE_T v48; // [rsp+88h] [rbp-380h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp-378h] BYREF
  unsigned __int64 *v50; // [rsp+98h] [rbp-370h]
  int v51; // [rsp+A0h] [rbp-368h]
  int v52; // [rsp+A4h] [rbp-364h]
  SIZE_T Size; // [rsp+A8h] [rbp-360h]
  unsigned __int64 v54; // [rsp+B0h] [rbp-358h] BYREF
  unsigned __int64 *v55; // [rsp+B8h] [rbp-350h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-348h] BYREF
  PIMAGE_NT_HEADERS v57; // [rsp+C8h] [rbp-340h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D0h] [rbp-338h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v59; // [rsp+D8h] [rbp-330h] BYREF
  unsigned __int64 *v60; // [rsp+E0h] [rbp-328h]
  _DWORD *v61; // [rsp+E8h] [rbp-320h]
  void *v62; // [rsp+F0h] [rbp-318h]
  signed __int16 v63[2]; // [rsp+100h] [rbp-308h] BYREF
  _WORD v64[262]; // [rsp+104h] [rbp-304h]
  _WORD Src[88]; // [rsp+310h] [rbp-F8h] BYREF

  v50 = a4;
  Size = a2;
  DllHandle = a1;
  v60 = a7;
  v55 = a6;
  v62 = a8;
  v61 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v59 = 0LL;
  OutHeaders = 0LL;
  v57 = 0LL;
  v63[1] = 0;
  memset_0(v63, 0, 0x206uLL);
  v44 = 0;
  v48 = 0LL;
  v11 = 0;
  v51 = a3 & 0x40;
  v54 = 0LL;
  v12 = 0;
  v13 = a3 & 0x80;
  v14 = (__int16 *)(a4 + 2);
  v15 = a5;
  if ( a5 == 3 )
  {
    v12 = *v14;
    v11 = (*a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp((const wchar_t *)*a4, L"MUI");
    v47 = v11;
    v15 = 3;
  }
  v16 = a3 & 0x80;
  if ( (a3 & 0x10) == 0 )
  {
    v16 = a3 & 0x80;
    if ( v15 >= 1 && v15 <= 3 )
    {
      if ( v15 == 3 )
      {
        v35 = *v14;
      }
      else
      {
        v35 = 0;
      }
      if ( (a3 & 0x1000000) == 0
        && (((*v50 - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v11
         || (~(_BYTE)a3 & 8) == 0
         || (v35 & 0xF3FF) != 0
         || v35 == 3072) )
      {
        RCConfig = LdrResGetRCConfig(DllHandle, Size, 0LL, a3, 1u);
        MessageInAlternateModule = RCConfig;
        if ( RCConfig < 0 )
        {
          if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
          {
            return MessageInAlternateModule;
          }
          v16 = v13 | 0x80000;
          v17 = DllHandle;
        }
        else
        {
          v17 = DllHandle;
          v16 = v13 | LdrIsResItemExist(DllHandle, v50, v39, 0LL);
        }
        goto LABEL_9;
      }
      a3 |= 0x10u;
      v16 = v13;
    }
  }
  v17 = DllHandle;
LABEL_9:
  v18 = 393216LL;
  if ( (v16 & 0x60000) == 0x60000 )
  {
    return -1073741686;
  }
  v20 = 0LL;
  LOBYTE(v18) = (~(_BYTE)a3 & 0x10) != 0;
  if ( ((unsigned __int8)v18 & ((~v16 & 0x80000) != 0)) != 0 )
  {
    v20 = (~v16 & 0x20000) != 0;
  }
  v63[0] = 1;
  v64[0] = 0;
  if ( (v20 || a5 == 3) && ((a3 & 0x10) == 0 || (a3 & 0x20) == 0) )
  {
    if ( (a3 & 4) != 0 )
    {
      v16 |= 4u;
    }
    result = LdrResFallbackLangList(v18, v20, v12, v16, (unsigned __int16 *)v63);
    if ( result < 0 && (a3 & 0x1000) != 0 )
    {
      return result;
    }
  }
  if ( (a3 & 0x10) != 0 || (~v16 & 0x40000) != 0 || (v16 & 0x80000) != 0 )
  {
    result = LdrpResGetResourceDirectory(v17, Size, a3, &ResourceDirectory, &OutHeaders);
    if ( result < 0 )
    {
      return result;
    }
  }
  MessageInAlternateModule = 0;
  v22 = 0;
LABEL_23:
  if ( v22 >= (unsigned __int16)v63[0] )
  {
    return MessageInAlternateModule;
  }
  BaseAddress = 0LL;
  v48 = 0LL;
  v44 = v64[4 * v22];
  v23 = *(_DWORD *)&v64[4 * v22 + 2];
  v45 = v23;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
LABEL_79:
      ++v22;
      goto LABEL_23;
    }
    if ( i )
    {
      v25 = 0;
      goto LABEL_28;
    }
    if ( v23 != 9 )
    {
      break;
    }
    a3 |= 0x20u;
LABEL_55:
    ;
  }
  if ( (v16 & 0xA0000) != 0 || (a3 & 0x10) != 0 || !v44 || !PnPBootDriversInitialized )
  {
LABEL_54:
    v23 = v45;
    goto LABEL_55;
  }
  v25 = 1;
LABEL_28:
  if ( !v25 )
  {
    goto LABEL_29;
  }
  v36 = LdrLoadAlternateResourceModuleEx(DllHandle, v44, &BaseAddress, &v48, v16 | 0x1000);
  MessageInAlternateModule = v36;
  if ( v36 < 0 )
  {
    if ( v36 == STATUS_OBJECT_NAME_NOT_FOUND || v36 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      MessageInAlternateModule = -1073020927;
    }
    goto LABEL_54;
  }
  v37 = v48;
  if ( !v48 )
  {
    LdrpResGetMappingSize(BaseAddress, &v48, 0x200u, 0);
    MessageInAlternateModule = v40;
    v37 = v48;
  }
  if ( (a3 & 0x1000) != 0 && MessageInAlternateModule < 0 )
  {
    goto LABEL_79;
  }
  MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v37, a3, &v59, &v57);
  if ( MessageInAlternateModule < 0 )
  {
    goto LABEL_54;
  }
LABEL_29:
  if ( (~(_BYTE)a3 & 2) != 0 && a5 > 2 )
  {
    v50[2] = v44;
  }
  v54 = 0LL;
  v26 = &v44;
  if ( v25 )
  {
    v26 = 0LL;
  }
  v27 = a3;
  if ( v25 )
  {
    v27 = a3 | 0x20;
  }
  else if ( (a3 & 0x20) == 0 )
  {
    v27 = a3 | 4;
  }
  v28 = &v54;
  if ( v60 )
  {
    v28 = v60;
  }
  v29 = OutHeaders;
  if ( v25 )
  {
    v29 = v57;
  }
  v30 = ResourceDirectory;
  if ( v25 )
  {
    v30 = v59;
  }
  v31 = Size;
  if ( v25 )
  {
    v31 = v48;
  }
  v32 = DllHandle;
  if ( v25 )
  {
    v32 = BaseAddress;
  }
  v33 = LdrpResSearchResourceInsideDirectory(
          (__int64)v32,
          0LL,
          v31,
          (unsigned __int64)v30,
          (__int64)v29,
          0,
          (wchar_t **)v50,
          a5,
          v63,
          v55,
          v28,
          v27,
          v26);
  MessageInAlternateModule = v33;
  if ( v51 && v33 >= 0 && v55 && v25 )
  {
    v41 = v60 ? *v60 : v54;
    MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                 BaseAddress,
                                 (ULONG *)*v55,
                                 v41,
                                 *((_DWORD *)v50 + 6),
                                 1);
    if ( MessageInAlternateModule < 0 )
    {
      *v55 = 0LL;
      if ( MessageInAlternateModule == -1073741701 )
      {
        return MessageInAlternateModule;
      }
    }
  }
  if ( MessageInAlternateModule < 0 )
  {
    goto LABEL_54;
  }
  v34 = v61;
  if ( !v61 )
  {
    return MessageInAlternateModule;
  }
  if ( v44 )
  {
    if ( (unsigned int)DownLevelLangIDToLanguageName(v44, (char *)Src, 86, 2) )
    {
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( Src[v42] );
      goto LABEL_106;
    }
    return -1073741823;
  }
  else
  {
    Src[0] = 0;
    LODWORD(v42) = 0;
LABEL_106:
    if ( (unsigned int)v42 < *v34 && (v43 = v62) != 0LL )
    {
      memmove(v62, Src, 2LL * (unsigned int)v42);
      *v34 = v42 + 1;
      v43[(unsigned int)v42] = 0;
    }
    else
    {
      *v34 = v42 + 1;
      MessageInAlternateModule = -1073741789;
      v52 = -1073741789;
    }
  }
  return MessageInAlternateModule;
}
