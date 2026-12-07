/*
 * XREFs of RtlpMuiRegLoadPreferredUILanguages
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlGetThreadPreferredUILanguages
 *     RtlpInitializeUserList
 *     RtlpQueryDefaultUILanguage
 *     RtlpSetProcUserMachineLangList
 * Callees:
 *     GetGlobalizationUserModelType
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlOpenCurrentUser
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegLoadPreferredUILanguages(
        __int64 a1,
        ULONG a2,
        unsigned int a3,
        int a4,
        _BYTE *a5,
        unsigned __int16 **a6)
{
  unsigned int v6; // r15d
  unsigned int v8; // r13d
  _WORD *v9; // r14
  unsigned __int16 *v10; // rdi
  _BYTE *v11; // rsi
  size_t v12; // rax
  int GlobalizationUserModelType; // eax
  __int64 v14; // rdx
  int v15; // eax
  HANDLE v16; // rsi
  size_t v17; // rax
  _DWORD *Heap; // rbx
  NTSTATUS v19; // edi
  int v20; // ebx
  unsigned int v21; // eax
  unsigned int v22; // esi
  int v23; // r13d
  int v24; // eax
  unsigned __int16 *v25; // rax
  HANDLE v27; // rcx
  size_t v28; // rax
  _WORD *v29; // r12
  size_t v30; // rax
  size_t v31; // rax
  HANDLE v32; // rbx
  _DWORD *v33; // rdi
  NTSTATUS v34; // ebx
  HANDLE v35; // rbx
  unsigned int v36; // r12d
  _DWORD *v37; // rdi
  NTSTATUS v38; // eax
  int v39; // r12d
  size_t v40; // rax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  size_t v42; // rax
  wchar_t *v43; // rcx
  size_t v44; // rax
  size_t v45; // rax
  HANDLE v46; // rbx
  _DWORD *v47; // rdi
  NTSTATUS v48; // ebx
  HANDLE v49; // rbx
  unsigned int v50; // r13d
  _DWORD *v51; // rdi
  NTSTATUS v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned __int16 *v55; // rax
  int v56; // eax
  __int64 v57; // rdx
  int v58; // eax
  unsigned __int16 *LanguageList; // rax
  unsigned __int16 *v60; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v61; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v62; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE CurrentUserKey; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v65; // [rsp+70h] [rbp-90h] BYREF
  int v66; // [rsp+80h] [rbp-80h]
  int v67; // [rsp+84h] [rbp-7Ch]
  HANDLE v68; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES v70; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING ValueName; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  int v73; // [rsp+108h] [rbp+8h] BYREF
  ULONG v74; // [rsp+10Ch] [rbp+Ch] BYREF
  ULONG v75; // [rsp+110h] [rbp+10h] BYREF
  _WORD v76[2]; // [rsp+118h] [rbp+18h] BYREF
  int v77; // [rsp+11Ch] [rbp+1Ch]
  const wchar_t *v78; // [rsp+120h] [rbp+20h]
  ULONG v80; // [rsp+188h] [rbp+88h] BYREF
  ULONG ResultLength; // [rsp+190h] [rbp+90h] BYREF
  int v82; // [rsp+198h] [rbp+98h]

  v82 = a4;
  v80 = a2;
  CurrentUserKey = 0LL;
  v62 = 0LL;
  v6 = a3;
  KeyHandle = 0LL;
  v67 = 7;
  v8 = 0;
  v66 = 7;
  v9 = 0LL;
  v60 = 0LL;
  v10 = 0LL;
  v61 = 0LL;
  if ( !a1 || (v11 = a5) == 0LL || !a6 )
  {
    v20 = -1073741811;
    goto LABEL_40;
  }
  *a5 = 0;
  if ( a3 > 1 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(&v61.MaximumLength + 1) = 0;
  v61.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v12 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( v12 >= 0xFFFE )
  {
    LOWORD(v12) = -4;
  }
  v61.Length = v12;
  v61.MaximumLength = v12 + 2;
  ObjectAttributes.ObjectName = &v61;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_9;
  }
  v27 = KeyHandle;
  Handle = 0LL;
  LOBYTE(v80) = 0;
  LOWORD(ResultLength) = 0;
  v65 = 0LL;
  if ( KeyHandle )
  {
    goto LABEL_154;
  }
  *(_DWORD *)(&v65.MaximumLength + 1) = 0;
  v65.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v28 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( v28 >= 0xFFFE )
  {
    LOWORD(v28) = -4;
  }
  v65.Length = v28;
  v65.MaximumLength = v28 + 2;
  ObjectAttributes.ObjectName = &v65;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v20 = NtOpenKey(&Handle, KEY_READ, &ObjectAttributes);
  if ( v20 >= 0 )
  {
    v27 = Handle;
LABEL_154:
    v20 = RtlpLoadPolicyLanguageSpec(v27, a1, &v80, (__int16 *)&ResultLength);
    if ( !v20 )
    {
      LanguageList = RtlpMuiRegCreateLanguageList(1, 1, a1);
      v60 = LanguageList;
      v10 = LanguageList;
      if ( LanguageList )
      {
        *(_WORD *)(*((_QWORD *)LanguageList + 3) + 6LL * LanguageList[2]) = (unsigned __int8)v80;
        *(_WORD *)(*((_QWORD *)LanguageList + 3) + 6LL * LanguageList[2]++ + 4) = ResultLength;
      }
      else
      {
        v20 = -1073741801;
      }
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( !v20 && v10 )
  {
    v29 = 0LL;
    goto LABEL_99;
  }
LABEL_9:
  if ( v6 != 1 )
  {
    goto LABEL_10;
  }
  v16 = KeyHandle;
  if ( KeyHandle )
  {
    v80 = -1;
    ValueName.Buffer = (wchar_t *)L"MachineUILock";
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    v17 = 2 * wcslen(L"MachineUILock");
    ResultLength = 0;
    if ( v17 >= 0xFFFE )
    {
      LOWORD(v17) = -4;
    }
    ValueName.Length = v17;
    ValueName.MaximumLength = v17 + 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
    if ( Heap )
    {
      v19 = NtQueryValueKey(v16, &ValueName, KeyValuePartialInformation, Heap, 0x10u, &ResultLength);
      if ( v19 >= 0 )
      {
        v54 = Heap[2];
        if ( v54 > 4 )
        {
          v19 = STATUS_BUFFER_OVERFLOW;
        }
        else
        {
          memmove(&v80, Heap + 3, v54);
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v19 >= 0 && v80 == 1 )
      {
        v10 = v60;
        v11 = a5;
        v6 = 0;
        goto LABEL_10;
      }
    }
    v10 = v60;
  }
  v11 = a5;
LABEL_10:
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v15 = RtlOpenCurrentUser(0x2000000u, &CurrentUserKey);
      break;
    case 2:
      v15 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &CurrentUserKey);
      break;
    case 3:
      v80 = 0;
      v15 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v14, &CurrentUserKey, &v80);
      break;
    default:
      v20 = -1073741595;
      goto LABEL_129;
  }
  v20 = v15;
  if ( v15 < 0 )
  {
LABEL_129:
    *v11 = 1;
    goto LABEL_40;
  }
  if ( v6 == 1 )
  {
    v78 = L"Software\\Policies\\Microsoft\\Control Panel\\Desktop";
    *(_QWORD *)&ValueName.Length = 0LL;
    v68 = 0LL;
    LOBYTE(v80) = 0;
    LOWORD(ResultLength) = 0;
    v77 = 0;
    v40 = 2 * wcslen(L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
    if ( v40 >= 0xFFFE )
    {
      LOWORD(v40) = -4;
    }
    v76[0] = v40;
    v76[1] = v40 + 2;
    if ( CurrentUserKey )
    {
      *(_QWORD *)&v70.Length = 48LL;
      v70.ObjectName = (PCUNICODE_STRING)v76;
      *(_OWORD *)&v70.SecurityDescriptor = 0LL;
      *(_QWORD *)&v70.Attributes = 64LL;
      p_ObjectAttributes = &v70;
      v70.RootDirectory = CurrentUserKey;
    }
    else
    {
      v56 = GetGlobalizationUserModelType();
      switch ( v56 )
      {
        case 1:
          v58 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)&ValueName);
          break;
        case 2:
          v58 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, (PHANDLE)&ValueName);
          break;
        case 3:
          v73 = 0;
          v58 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v57, (HANDLE *)&ValueName, &v73);
          break;
        default:
          v20 = -1073741595;
          goto LABEL_84;
      }
      v20 = v58;
      if ( v58 < 0 )
      {
        goto LABEL_84;
      }
      p_ObjectAttributes = &ObjectAttributes;
      ObjectAttributes.RootDirectory = *(HANDLE *)&ValueName.Length;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)v76;
      *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
    v20 = NtOpenKey(&v68, KEY_READ, p_ObjectAttributes);
    if ( v20 >= 0 )
    {
      v20 = RtlpLoadPolicyLanguageSpec(v68, a1, &v80, (__int16 *)&ResultLength);
      if ( !v20 )
      {
        if ( v10 )
        {
          if ( v10[2] < v10[3] )
          {
LABEL_141:
            *(_WORD *)(*((_QWORD *)v10 + 3) + 6LL * v10[2]) = (unsigned __int8)v80;
            *(_WORD *)(*((_QWORD *)v10 + 3) + 6LL * v10[2]++ + 4) = ResultLength;
            goto LABEL_84;
          }
          v55 = RtlpMuiRegGrowLanguageList(v10);
        }
        else
        {
          v55 = RtlpMuiRegCreateLanguageList(1, 0, a1);
        }
        v60 = v55;
        v10 = v55;
        if ( !v55 )
        {
          v20 = -1073741801;
          goto LABEL_84;
        }
        goto LABEL_141;
      }
    }
LABEL_84:
    if ( v68 )
    {
      NtClose(v68);
      v29 = 0LL;
      v68 = 0LL;
    }
    else
    {
      v29 = 0LL;
    }
    if ( *(_QWORD *)&ValueName.Length )
    {
      NtClose(*(HANDLE *)&ValueName.Length);
    }
    if ( !v20 && v10 )
    {
      goto LABEL_38;
    }
    *(_QWORD *)&v61.Length = 0LL;
    v61.Buffer = (wchar_t *)L"Control Panel\\Desktop";
    v42 = 2 * wcslen(L"Control Panel\\Desktop");
    *(_QWORD *)&v70.Length = 48LL;
    *(_QWORD *)&v70.Attributes = 64LL;
    v62 = 0LL;
    if ( v42 >= 0xFFFE )
    {
      LOWORD(v42) = -4;
    }
    v61.Length = v42;
    v61.MaximumLength = v42 + 2;
    v70.RootDirectory = CurrentUserKey;
    v70.ObjectName = &v61;
    *(_OWORD *)&v70.SecurityDescriptor = 0LL;
    v20 = NtOpenKey(&v62, KEY_READ, &v70);
    if ( v20 < 0 )
    {
      *v11 = 1;
      goto LABEL_40;
    }
    v43 = (wchar_t *)L"PreferredUILanguages";
    *(_QWORD *)&v61.Length = 0LL;
    if ( v82 != 3 )
    {
      v43 = (wchar_t *)L"PreferredUILanguagesPending";
    }
    v61.Buffer = v43;
    v31 = 2 * wcslen(v43);
    if ( v31 >= 0xFFFE )
    {
      LOWORD(v31) = -4;
    }
    goto LABEL_66;
  }
  v29 = 0LL;
  *(_QWORD *)&v61.Length = 0LL;
  v61.Buffer = (wchar_t *)L"Control Panel\\Desktop\\MuiCached";
  v30 = 2 * wcslen(L"Control Panel\\Desktop\\MuiCached");
  *(_QWORD *)&v70.Length = 48LL;
  *(_QWORD *)&v70.Attributes = 64LL;
  v62 = 0LL;
  if ( v30 >= 0xFFFE )
  {
    LOWORD(v30) = -4;
  }
  v61.Length = v30;
  v61.MaximumLength = v30 + 2;
  v70.RootDirectory = CurrentUserKey;
  v70.ObjectName = &v61;
  *(_OWORD *)&v70.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&v62, KEY_READ, &v70) < 0 )
  {
    v20 = 0;
    *v11 = 1;
    goto LABEL_99;
  }
  *(_QWORD *)&v61.Length = 0LL;
  v61.Buffer = (wchar_t *)L"MachinePreferredUILanguages";
  v31 = 2 * wcslen(L"MachinePreferredUILanguages");
  if ( v31 >= 0xFFFE )
  {
    LOWORD(v31) = -4;
  }
LABEL_66:
  v32 = v62;
  v61.Length = v31;
  v61.MaximumLength = v31 + 2;
  v80 = 0;
  v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
  if ( !v33 )
  {
    goto LABEL_78;
  }
  v34 = NtQueryValueKey(v32, &v61, KeyValuePartialInformation, v33, 0xCu, &v80);
  if ( (int)(v34 + 0x80000000) < 0 || v34 == STATUS_BUFFER_OVERFLOW )
  {
    v8 = v33[2];
    v66 = v33[1];
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  if ( v34 == STATUS_OBJECT_NAME_NOT_FOUND || !v8 )
  {
    goto LABEL_78;
  }
  if ( v34 != STATUS_BUFFER_OVERFLOW )
  {
    v20 = -1073741772;
    goto LABEL_40;
  }
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v8 + 2);
  if ( !v9 )
  {
    v20 = -1073741801;
    goto LABEL_40;
  }
  v35 = v62;
  v80 = 0;
  v36 = v8 + 12;
  if ( v8 == -12 || (v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v36)) == 0LL )
  {
    v20 = -1073741670;
    goto LABEL_39;
  }
  v38 = NtQueryValueKey(v35, &v61, KeyValuePartialInformation, v37, v8 + 12, &v80);
  v20 = v38;
  if ( v38 >= 0 )
  {
    v53 = v37[2];
    if ( v53 > v8 )
    {
      v20 = -2147483643;
    }
    else if ( v53 <= v36 )
    {
      memmove(v9, v37 + 3, v53);
    }
  }
  else if ( v38 != STATUS_BUFFER_OVERFLOW )
  {
    v39 = v66;
    goto LABEL_123;
  }
  v8 = v37[2];
  v39 = v37[1];
LABEL_123:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
  if ( v20 < 0 )
  {
    v29 = 0LL;
  }
  else
  {
    if ( v39 != 1 && v39 != 7 )
    {
      v29 = 0LL;
LABEL_78:
      v10 = v60;
      v20 = 0;
      *v11 = 1;
      goto LABEL_99;
    }
    v29 = 0LL;
    v20 = RtlpMuiRegAddMultiSzToLangFallbackList(a1, v9, v8 >> 1, 8, (unsigned int)(v6 != 1) + 2, 1u, &v60);
  }
  if ( v20 )
  {
    goto LABEL_39;
  }
  v10 = v60;
LABEL_99:
  if ( v6 || v10 && v10[2] )
  {
LABEL_35:
    if ( !v10 )
    {
      v25 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x46uLL);
      v10 = v25;
      if ( v25 )
      {
        *(_DWORD *)v25 = 70;
        *((_DWORD *)v25 + 1) = 0x10000;
        *((_DWORD *)v25 + 10) = 0;
        *((_BYTE *)v25 + 8) = v6 != 1;
        *((_QWORD *)v25 + 3) = v25 + 32;
        *((_QWORD *)v25 + 2) = a1;
      }
      else
      {
        v10 = 0LL;
        v20 = -1073741801;
      }
    }
    goto LABEL_38;
  }
  *(_DWORD *)(&v65.MaximumLength + 1) = 0;
  v22 = 0;
  v65.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings";
  v44 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
  *(_QWORD *)&v70.Length = 48LL;
  *(_QWORD *)&v70.Attributes = 64LL;
  Handle = 0LL;
  v70.RootDirectory = 0LL;
  if ( v44 >= 0xFFFE )
  {
    LOWORD(v44) = -4;
  }
  v65.Length = v44;
  v65.MaximumLength = v44 + 2;
  v70.ObjectName = &v65;
  *(_OWORD *)&v70.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&Handle, KEY_READ, &v70) < 0 )
  {
    goto LABEL_163;
  }
  *(_QWORD *)&v65.Length = 0LL;
  v65.Buffer = (wchar_t *)L"PreferredUILanguages";
  v45 = 2 * wcslen(L"PreferredUILanguages");
  v74 = 0;
  if ( v45 >= 0xFFFE )
  {
    LOWORD(v45) = -4;
  }
  v46 = Handle;
  v65.Length = v45;
  v65.MaximumLength = v45 + 2;
  v47 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
  if ( !v47 )
  {
    goto LABEL_162;
  }
  v48 = NtQueryValueKey(v46, &v65, KeyValuePartialInformation, v47, 0xCu, &v74);
  if ( (int)(v48 + 0x80000000) < 0 || v48 == STATUS_BUFFER_OVERFLOW )
  {
    v22 = v47[2];
    v67 = v47[1];
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
  if ( v48 == STATUS_OBJECT_NAME_NOT_FOUND || !v22 )
  {
LABEL_162:
    v10 = v60;
LABEL_163:
    v20 = 0;
LABEL_145:
    *a5 = 1;
    goto LABEL_30;
  }
  if ( v48 == STATUS_BUFFER_OVERFLOW )
  {
    v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v22 + 2);
    if ( !v29 )
    {
      v20 = -1073741801;
LABEL_147:
      v10 = v60;
      goto LABEL_30;
    }
    v49 = Handle;
    v75 = 0;
    v50 = v22 + 12;
    if ( v22 != -12 )
    {
      v51 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v50);
      if ( v51 )
      {
        v52 = NtQueryValueKey(v49, &v65, KeyValuePartialInformation, v51, v22 + 12, &v75);
        v20 = v52;
        if ( v52 >= 0 )
        {
          v21 = v51[2];
          if ( v21 > v22 )
          {
            v20 = -2147483643;
          }
          else if ( v21 <= v50 )
          {
            memmove(v29, v51 + 3, v21);
          }
        }
        else if ( v52 != STATUS_BUFFER_OVERFLOW )
        {
          v23 = v67;
LABEL_27:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51);
          if ( v20 >= 0 )
          {
            if ( v23 == 7 || v23 == 1 )
            {
              *a5 = 0;
              v24 = RtlpMuiRegAddMultiSzToLangFallbackList(a1, v29, v22 >> 1, 8, 3, 1u, &v60);
              v10 = v60;
              v20 = v24;
              goto LABEL_30;
            }
            v10 = v60;
            v20 = 0;
            goto LABEL_145;
          }
          goto LABEL_147;
        }
        v22 = v51[2];
        v23 = v51[1];
        goto LABEL_27;
      }
    }
    v10 = v60;
    v20 = -1073741670;
  }
  else
  {
    v10 = v60;
    v20 = -1073741772;
  }
LABEL_30:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v29 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    v10 = v60;
  }
  if ( !v20 )
  {
    goto LABEL_35;
  }
LABEL_38:
  *a6 = v10;
  if ( v9 )
  {
LABEL_39:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  }
LABEL_40:
  if ( v62 )
  {
    NtClose(v62);
    v62 = 0LL;
  }
  if ( CurrentUserKey )
  {
    NtClose(CurrentUserKey);
    CurrentUserKey = 0LL;
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v20;
}
