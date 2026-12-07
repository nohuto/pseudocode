/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     RtlLoadString
 * Callees:
 *     __security_check_cookie
 *     LdrAddLoadAsDataTable
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 *     LdrpResValdiateMappedAddress
 *     LdrpResValidateFileHandle
 *     LdrpResValidateFilePath
 *     LdrpTraceLoadMUIDll
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlFreeAnsiString
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 *     RtlLcidToLocaleName
 */

NTSTATUS LdrResSearchResource(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG ResourcePathCount,
        ULONG Flags,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PWSTR CultureName,
        PULONG CultureNameLength)
{
  __int64 v9; // r14
  _BYTE *v12; // rcx
  unsigned __int8 *v13; // r15
  ULONG v14; // ecx
  int v15; // esi
  bool v16; // zf
  NTSTATUS v17; // ebx
  ULONG_PTR *v18; // rcx
  int v19; // r12d
  NTSTATUS result; // eax
  void *v21; // r13
  unsigned __int64 *v22; // r14
  _BYTE *v23; // rsi
  int v24; // eax
  NTSTATUS v25; // eax
  int v26; // eax
  unsigned __int8 *v27; // rcx
  NTSTATUS v28; // eax
  PVOID v29; // r9
  const WCHAR *v30; // rdx
  int v31; // [rsp+50h] [rbp-D8h]
  PVOID BaseAddress; // [rsp+58h] [rbp-D0h] BYREF
  PVOID DllHandlea; // [rsp+60h] [rbp-C8h] BYREF
  DWORD Lcid; // [rsp+68h] [rbp-C0h] BYREF
  ULONG_PTR Size[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+80h] [rbp-A8h]
  int v37; // [rsp+88h] [rbp-A0h]
  __int64 v38; // [rsp+90h] [rbp-98h]
  _UNICODE_STRING LocaleName; // [rsp+98h] [rbp-90h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-80h]
  _QWORD v41[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD v42[2]; // [rsp+C0h] [rbp-68h] BYREF
  LCID lcid[2]; // [rsp+D0h] [rbp-58h]

  v9 = ResourcePathCount;
  v38 = (__int64)ResourceBuffer;
  DllHandlea = ResourceLength;
  v40 = (__int64)CultureName;
  v36 = (__int64)CultureNameLength;
  BaseAddress = 0LL;
  Lcid = 0;
  Size[0] = 3538996LL;
  Size[1] = (ULONG_PTR)L"LdrResSearchResource Enter";
  v41[0] = 3407922LL;
  v41[1] = L"LdrResSearchResource Exit";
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
    v13 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v27 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v27 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)Size, *v27);
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DllHandle || !ResourcePath || CultureName && !v36 )
  {
LABEL_68:
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  v14 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v14 = Flags;
  }
  v15 = v14 | 0x1000;
  if ( (v14 & 0x2000) != 0 )
  {
    v15 = v14;
  }
  if ( (v15 & 0xFFF00000) != 0 )
  {
    goto LABEL_22;
  }
  if ( (unsigned int)v9 < 3 && (v15 & 2) == 0 || (unsigned int)v9 > 4 )
  {
    v17 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_23;
  }
  if ( (v15 & 0x41) != 0 )
  {
    if ( (_DWORD)v9 != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( (_DWORD)v9 != 4 )
  {
    goto LABEL_17;
  }
  if ( (v15 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_17:
  if ( (v15 & 0x100) != 0 )
  {
    v16 = (v15 & 0xE00) == 0;
    goto LABEL_19;
  }
  v26 = v15 & 0xC00;
  if ( (v15 & 0x200) != 0 )
  {
    v16 = v26 == 0;
LABEL_19:
    if ( v16 )
    {
      goto LABEL_20;
    }
LABEL_22:
    v17 = STATUS_INVALID_PARAMETER_4;
LABEL_23:
    v31 = v17;
    goto LABEL_36;
  }
  if ( v26 == 3072 )
  {
    goto LABEL_22;
  }
LABEL_20:
  v37 = v15 & 0x8000;
  if ( (v15 & 0x8000) != 0 && (~(_WORD)v15 & 0x810) != 0 || (v15 & 0x3000) == 0x3000 || (v15 & 0x18) == 0x18 )
  {
    goto LABEL_22;
  }
  Size[0] = 0LL;
  if ( (v15 & 0x20000) != 0 )
  {
    if ( (v15 & 0x400) == 0 || (v18 = (ULONG_PTR *)DllHandlea) == 0LL || !*(_QWORD *)DllHandlea )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v31 = -1073741811;
      v23 = (_BYTE *)(&SharedUserData + 901);
      goto LABEL_37;
    }
    Size[0] = *(_QWORD *)DllHandlea;
  }
  else
  {
    v18 = (ULONG_PTR *)DllHandlea;
  }
  if ( (v15 & 0x80000) != 0 )
  {
    if ( (v15 & 0x300) == 0 || !v18 || !*v18 )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v31 = -1073741811;
      v23 = (_BYTE *)(&SharedUserData + 901);
      goto LABEL_37;
    }
    Size[0] = *v18;
  }
  memmove(v42, ResourcePath, 8 * v9);
  v19 = 3;
  if ( (unsigned int)v9 <= 3 )
  {
    v19 = v9;
  }
  if ( v19 == 3 )
  {
    if ( *(_QWORD *)lcid >= 0x10000uLL )
    {
      if ( **(_WORD **)lcid )
      {
        LocaleName = 0LL;
        RtlInitUnicodeString(&LocaleName, *(PCWSTR *)lcid);
        if ( !RtlCultureNameToLCID(&LocaleName, &Lcid) )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        Lcid = 0;
      }
      *(_QWORD *)lcid = (unsigned __int16)Lcid;
      goto LABEL_31;
    }
    if ( !*(_QWORD *)lcid )
    {
      goto LABEL_31;
    }
    if ( (lcid[0] & 0x3FF) != 0 && *(_QWORD *)lcid != 127LL )
    {
      LocaleName = 0LL;
      if ( RtlLcidToLocaleName(lcid[0], &LocaleName, 2u, 1u) >= 0 )
      {
        if ( LocaleName.Buffer )
        {
          RtlFreeAnsiString(&LocaleName);
        }
        goto LABEL_31;
      }
    }
    goto LABEL_68;
  }
LABEL_31:
  if ( (v15 & 0x300) == 0 )
  {
    if ( (v15 & 0x400) == 0 && ((v15 & 0x800) == 0 || (~(_WORD)v15 & 0x8000) == 0) )
    {
LABEL_34:
      if ( v37 )
      {
        result = LdrpResValidateFileHandle((char *)DllHandle);
        if ( result < 0 )
        {
          return result;
        }
        v25 = LdrpResSearchResourceHandle(
                (char *)DllHandle,
                v15,
                v42,
                v19,
                (unsigned __int64 *)v38,
                (unsigned __int64 *)DllHandlea,
                (void *)v40,
                v36);
      }
      else
      {
        v21 = (void *)v40;
        v22 = (unsigned __int64 *)DllHandlea;
        v17 = LdrpResSearchResourceMappedFile(
                BaseAddress,
                Size[0],
                v15,
                (__int64)v42,
                v19,
                (unsigned __int64 *)v38,
                (unsigned __int64 *)DllHandlea,
                (void *)v40,
                (unsigned int *)v36);
        v31 = v17;
        if ( v17 != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          goto LABEL_36;
        }
        if ( ((v42[0] - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
        {
          goto LABEL_36;
        }
        DllHandlea = 0LL;
        if ( LdrLoadAlternateResourceModuleEx(BaseAddress, 0xF2EEu, &DllHandlea, 0LL, 0x1000000u) < 0 )
        {
          goto LABEL_36;
        }
        Size[0] = 0LL;
        LdrpResGetMappingSize(DllHandlea, Size, v15, 0);
        if ( v24 < 0 )
        {
          goto LABEL_36;
        }
        v25 = LdrpResSearchResourceMappedFile(
                DllHandlea,
                Size[0],
                v15 | 0x1000000,
                (__int64)v42,
                v19,
                (unsigned __int64 *)v38,
                v22,
                v21,
                (unsigned int *)v36);
      }
      v17 = v25;
      v31 = v25;
LABEL_36:
      v23 = (_BYTE *)(&SharedUserData + 901);
LABEL_37:
      if ( RtlGetCurrentServiceSessionId() )
      {
        v23 = (char *)NtCurrentPeb()->SharedData + 555;
        v17 = v31;
      }
      if ( (*v23 & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          v17 = v31;
        }
        LdrpTraceLoadMUIDll((unsigned __int16 *)v41, *v13);
      }
      return v17;
    }
    if ( (v15 & 0x1400) == 0x1400 )
    {
      result = LdrpResValidateFilePath((PCWSTR)DllHandle);
    }
    else
    {
      if ( (v15 & 0x1000) == 0 )
      {
        goto LABEL_107;
      }
      result = LdrpResValidateFileHandle((char *)DllHandle);
    }
    if ( result < 0 )
    {
      return result;
    }
LABEL_107:
    v28 = LdrpResMapFile(DllHandle, &BaseAddress, Size, v15);
    v17 = v28;
    v31 = v28;
    if ( v28 < 0 )
    {
      if ( v28 != STATUS_ADDRESS_ALREADY_EXISTS )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( (v15 & 0x400) != 0 )
      {
        v29 = 0LL;
        v30 = (const WCHAR *)DllHandle;
      }
      else
      {
        v29 = DllHandle;
        v30 = 0LL;
      }
      result = LdrAddLoadAsDataTable(BaseAddress, v30, Size[0], v29, 0LL);
      if ( result < 0 )
      {
        return result;
      }
    }
    goto LABEL_34;
  }
  BaseAddress = DllHandle;
  if ( (v15 & 0x200) == 0 )
  {
    goto LABEL_96;
  }
  if ( ((unsigned __int8)DllHandle & 1) == 0 )
  {
    BaseAddress = (PVOID)((unsigned __int64)DllHandle | 1);
  }
  if ( (v15 & 0x1000) == 0 || (result = LdrpResValdiateMappedAddress((__int64)DllHandle), result >= 0) )
  {
LABEL_96:
    LdrpResGetMappingSize(BaseAddress, Size, v15, 0);
    if ( result >= 0 || (v15 & 0x1000) == 0 )
    {
      goto LABEL_34;
    }
  }
  return result;
}
