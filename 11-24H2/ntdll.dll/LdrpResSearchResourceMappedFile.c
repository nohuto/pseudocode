/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpIsReparsePoint
 *     LdrpResCompareServiceChecksum
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpTraceLoadMUIDll
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 */

NTSTATUS __fastcall LdrpResSearchResourceMappedFile(
        PVOID DllHandle,
        SIZE_T a2,
        ULONG a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        void *a8,
        unsigned int *a9)
{
  PVOID v11; // rsi
  _BYTE *v12; // rcx
  unsigned __int16 v13; // r12
  ULONG v14; // ebx
  int v15; // r13d
  ULONG v16; // r14d
  bool v17; // di
  SIZE_T v18; // rbx
  NTSTATUS result; // eax
  __int64 v20; // r12
  bool v21; // bl
  NTSTATUS MessageInAlternateModule; // esi
  unsigned int v23; // edi
  unsigned __int16 *v24; // r10
  ULONG v25; // r11d
  unsigned __int64 *v26; // rax
  PIMAGE_NT_HEADERS v27; // rdx
  PIMAGE_RESOURCE_DIRECTORY v28; // r9
  SIZE_T v29; // r8
  PVOID v30; // rcx
  unsigned int *v31; // rcx
  _BYTE *v32; // rbx
  unsigned __int8 *v33; // rdi
  bool v34; // al
  __int16 v35; // cx
  NTSTATUS RCConfig; // eax
  __int64 v37; // r8
  LANGID v38; // cx
  NTSTATUS v39; // eax
  SIZE_T v40; // rdx
  NTSTATUS v41; // eax
  unsigned __int8 *v42; // rcx
  unsigned __int64 v43; // r8
  unsigned int v44; // r13d
  int v45; // [rsp+70h] [rbp-3C8h]
  bool v46; // [rsp+74h] [rbp-3C4h]
  char v47; // [rsp+75h] [rbp-3C3h]
  char v48; // [rsp+76h] [rbp-3C2h]
  unsigned __int16 v49; // [rsp+78h] [rbp-3C0h] BYREF
  SIZE_T v50; // [rsp+80h] [rbp-3B8h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp-3B0h] BYREF
  PVOID DllHandlea; // [rsp+90h] [rbp-3A8h]
  SIZE_T Size; // [rsp+98h] [rbp-3A0h]
  ULONG v54; // [rsp+A0h] [rbp-398h]
  unsigned __int64 v55; // [rsp+A8h] [rbp-390h] BYREF
  unsigned __int64 *v56; // [rsp+B0h] [rbp-388h]
  unsigned int *v57; // [rsp+B8h] [rbp-380h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-378h] BYREF
  PIMAGE_NT_HEADERS v59; // [rsp+C8h] [rbp-370h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D0h] [rbp-368h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v61; // [rsp+D8h] [rbp-360h] BYREF
  unsigned __int64 *v62; // [rsp+E0h] [rbp-358h]
  void *v63; // [rsp+E8h] [rbp-350h]
  _QWORD v64[2]; // [rsp+F0h] [rbp-348h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+100h] [rbp-338h] BYREF
  _QWORD v66[2]; // [rsp+110h] [rbp-328h] BYREF
  __int64 v67; // [rsp+120h] [rbp-318h]
  unsigned __int16 v68[2]; // [rsp+130h] [rbp-308h] BYREF
  _WORD v69[262]; // [rsp+134h] [rbp-304h]
  _WORD Src[88]; // [rsp+340h] [rbp-F8h] BYREF

  v67 = a4;
  Size = a2;
  v11 = DllHandle;
  DllHandlea = DllHandle;
  v62 = a7;
  v56 = a6;
  v63 = a8;
  v57 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v61 = 0LL;
  OutHeaders = 0LL;
  v59 = 0LL;
  v68[1] = 0;
  memset_thunk_772440563353939046(v68, 0, 0x206uLL);
  v49 = 0;
  v50 = 0LL;
  v46 = 0;
  v54 = a3 & 0x40;
  v55 = 0LL;
  v47 = 0;
  LocaleName = 0LL;
  v48 = 0;
  v64[0] = 4980810LL;
  v64[1] = L"LdrpResSearchResourceMappedFile Enter";
  v66[0] = 4849736LL;
  v66[1] = L"LdrpResSearchResourceMappedFile Exit";
  if ( RtlGetCurrentServiceSessionId() )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v12 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v42 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v42 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v64, *v42);
  }
  v13 = 0;
  v14 = a3 & 0x80;
  v15 = a5;
  if ( a5 == 3 )
  {
    v13 = *(_WORD *)(a4 + 16);
    v34 = (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp(*(const wchar_t **)a4, L"MUI");
    v46 = v34;
  }
  v16 = a3 & 0x80;
  if ( (a3 & 0x10) == 0 )
  {
    v16 = a3 & 0x80;
    if ( a5 >= 1 && a5 <= 3 )
    {
      if ( a5 == 3 )
      {
        v35 = *(_WORD *)(a4 + 16);
      }
      else
      {
        v35 = 0;
      }
      if ( (a3 & 0x1000000) != 0 )
      {
        a3 |= 0x10u;
        v16 = v14;
      }
      else if ( ((*(_QWORD *)a4 - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v46
             || (~(_BYTE)a3 & 8) == 0
             || (v35 & 0xF3FF) != 0
             || v35 == 3072 )
      {
        RCConfig = LdrResGetRCConfig(v11, Size, 0LL, a3, 1u);
        MessageInAlternateModule = RCConfig;
        v45 = RCConfig;
        if ( RCConfig >= 0 )
        {
          v11 = DllHandlea;
          v16 = v14 | LdrIsResItemExist(DllHandlea, (const wchar_t **)a4, v37, a3);
        }
        else
        {
          if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
          {
            goto LABEL_41;
          }
          v16 = v14 | 0x80000;
          v11 = DllHandlea;
        }
      }
      else
      {
        a3 |= 0x10u;
        v16 = v14;
      }
    }
  }
  if ( (v16 & 0x60000) != 0x60000 )
  {
    v17 = 0;
    if ( (~(_BYTE)a3 & 0x10) != 0 && (~v16 & 0x80000) != 0 )
    {
      v17 = (~v16 & 0x20000) != 0;
    }
    v68[0] = 1;
    v69[0] = 0;
    if ( !v17 && a5 != 3 || (a3 & 0x10) != 0 && (a3 & 0x20) != 0 )
    {
      v18 = Size;
    }
    else
    {
      if ( (a3 & 4) != 0 )
      {
        v16 |= 4u;
      }
      v18 = Size;
      result = LdrResFallbackLangList(v11, Size, v13, v16, v68);
      if ( result < 0 && (a3 & 0x1000) != 0 )
      {
        return result;
      }
    }
    if ( (a3 & 0x10) != 0 || (~v16 & 0x40000) != 0 || (v16 & 0x80000) != 0 )
    {
      result = LdrpResGetResourceDirectory(v11, v18, a3, &ResourceDirectory, &OutHeaders);
      if ( result < 0 )
      {
        return result;
      }
    }
    v20 = v67;
LABEL_15:
    v21 = 0;
    if ( (v16 & 0x20000) == 0 )
    {
      v21 = v17;
    }
    MessageInAlternateModule = 0;
    v45 = 0;
    v50 = 0LL;
    v49 = 0;
    v23 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v23 >= v68[0] )
        {
LABEL_40:
          if ( MessageInAlternateModule >= 0 )
          {
            goto LABEL_41;
          }
          v17 = v21;
          if ( v21 )
          {
            if ( v48 || v47 || (int)LdrpIsReparsePoint((__int64)DllHandlea) < 0 )
            {
              if ( (v16 & 0x40000) != 0 )
              {
                v17 = 0;
              }
              else
              {
                v16 |= 0x20000u;
                v17 = v21;
              }
            }
            else
            {
              v16 |= 0x400000u;
              v48 = 1;
              v17 = v21;
            }
          }
          if ( !v17 )
          {
            goto LABEL_41;
          }
          goto LABEL_15;
        }
        if ( v21 )
        {
          break;
        }
LABEL_20:
        v55 = 0LL;
        v24 = &v49;
        if ( v21 )
        {
          v24 = 0LL;
        }
        v25 = a3;
        if ( v21 )
        {
          v25 = a3 | 0x20;
        }
        v26 = &v55;
        if ( v62 )
        {
          v26 = v62;
        }
        v27 = OutHeaders;
        if ( v21 )
        {
          v27 = v59;
        }
        v28 = ResourceDirectory;
        if ( v21 )
        {
          v28 = v61;
        }
        v29 = Size;
        if ( v21 )
        {
          v29 = v50;
        }
        v30 = DllHandlea;
        if ( v21 )
        {
          v30 = BaseAddress;
        }
        MessageInAlternateModule = LdrpResSearchResourceInsideDirectory(
                                     (__int64)v30,
                                     0LL,
                                     v29,
                                     (unsigned __int64)v28,
                                     (__int64)v27,
                                     0LL,
                                     (_QWORD *)v20,
                                     v15,
                                     (__int64)v68,
                                     v56,
                                     v26,
                                     v25,
                                     v24);
        v45 = MessageInAlternateModule;
        if ( v54 && (~v16 & 0x40000) != 0 && MessageInAlternateModule >= 0 && v56 && v21 )
        {
          v43 = v62 ? *v62 : v55;
          MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                       (__int64)BaseAddress,
                                       (unsigned int *)*v56,
                                       v43,
                                       *(_DWORD *)(v20 + 24),
                                       1);
          v45 = MessageInAlternateModule;
          if ( MessageInAlternateModule < 0 )
          {
            *v56 = 0LL;
            if ( MessageInAlternateModule == STATUS_INVALID_IMAGE_FORMAT )
            {
              goto LABEL_41;
            }
          }
        }
        if ( MessageInAlternateModule >= 0 )
        {
          v31 = v57;
          if ( v57 )
          {
            if ( v49 )
            {
              LocaleName.Buffer = Src;
              LocaleName.MaximumLength = 172;
              MessageInAlternateModule = RtlLcidToLocaleName(v49, &LocaleName, 2u, 0);
              v45 = MessageInAlternateModule;
              if ( MessageInAlternateModule < 0 )
              {
                goto LABEL_41;
              }
              v44 = LocaleName.Length >> 1;
              v31 = v57;
            }
            else
            {
              Src[0] = 0;
              v44 = 0;
            }
            if ( v44 >= *v31 || !v63 )
            {
              *v31 = v44 + 1;
              MessageInAlternateModule = STATUS_BUFFER_TOO_SMALL;
              v45 = -1073741789;
              v32 = (_BYTE *)(&SharedUserData + 901);
              v33 = (_BYTE *)(&SharedUserData + 900);
              goto LABEL_42;
            }
            memmove(v63, Src, 2LL * v44);
            *v57 = v44 + 1;
            *((_WORD *)v63 + v44) = 0;
            v15 = a5;
          }
          goto LABEL_40;
        }
        if ( !v21 || LdrpResCompareServiceChecksum(DllHandlea, Size, BaseAddress, v50) )
        {
          goto LABEL_40;
        }
LABEL_49:
        ++v23;
      }
      BaseAddress = 0LL;
      v50 = 0LL;
      v38 = v69[4 * v23];
      if ( v38 )
      {
        if ( *(_DWORD *)&v69[4 * v23 + 2] == 10 )
        {
          MessageInAlternateModule = STATUS_INVALID_PARAMETER;
          v45 = -1073741811;
          goto LABEL_49;
        }
        v49 = v69[4 * v23];
        v39 = LdrLoadAlternateResourceModuleEx(DllHandlea, v38, &BaseAddress, &v50, v16 | 0x1000);
        MessageInAlternateModule = v39;
        v45 = v39;
        if ( v39 >= 0 )
        {
          v47 = 1;
          v40 = v50;
          if ( !v50 )
          {
            LdrpResGetMappingSize(BaseAddress, &v50, 0x200u, 1u);
            MessageInAlternateModule = v41;
            v45 = v41;
            v40 = v50;
          }
          if ( (a3 & 0x1000) != 0 && MessageInAlternateModule < 0 )
          {
            goto LABEL_40;
          }
          MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v40, a3, &v61, &v59);
          v45 = MessageInAlternateModule;
          if ( MessageInAlternateModule < 0 )
          {
            goto LABEL_49;
          }
          goto LABEL_20;
        }
        if ( v39 != STATUS_OBJECT_PATH_NOT_FOUND && v39 != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_49;
        }
        MessageInAlternateModule = STATUS_MUI_FILE_NOT_FOUND;
        v45 = -1073020927;
        ++v23;
      }
      else
      {
        if ( *(_DWORD *)&v69[4 * v23 + 2] == 2 )
        {
          goto LABEL_49;
        }
        MessageInAlternateModule = STATUS_INVALID_PARAMETER;
        v45 = -1073741811;
        ++v23;
      }
    }
  }
  MessageInAlternateModule = STATUS_RESOURCE_TYPE_NOT_FOUND;
  v45 = -1073741686;
LABEL_41:
  v32 = (_BYTE *)(&SharedUserData + 901);
  v33 = (_BYTE *)(&SharedUserData + 900);
LABEL_42:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v32 = (char *)NtCurrentPeb()->SharedData + 555;
    MessageInAlternateModule = v45;
  }
  if ( (*v32 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v33 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      MessageInAlternateModule = v45;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v66, *v33);
  }
  return MessageInAlternateModule;
}
