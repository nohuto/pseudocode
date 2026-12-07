/*
 * XREFs of RtlpLoadUserUIByPolicy
 * Callers:
 *     <none>
 * Callees:
 *     GetGlobalizationUserModelType
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlOpenCurrentUser
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 *     wcslen
 */

__int64 __fastcall RtlpLoadUserUIByPolicy(void *a1, __int64 a2, unsigned __int16 **a3)
{
  size_t v6; // rax
  int v7; // ebx
  unsigned __int16 *v9; // r8
  unsigned __int16 *LanguageList; // rax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  unsigned __int16 *v15; // rax
  int v16; // [rsp+20h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+28h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-50h] BYREF
  _WORD v19[2]; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+3Ch] [rbp-44h]
  const wchar_t *v21; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 v23; // [rsp+A8h] [rbp+28h] BYREF
  __int16 v24; // [rsp+B8h] [rbp+38h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v23 = 0;
  v24 = 0;
  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v20 = 0;
  v21 = L"Software\\Policies\\Microsoft\\Control Panel\\Desktop";
  v6 = 2 * wcslen(L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
  if ( v6 >= 0xFFFE )
  {
    LOWORD(v6) = -4;
  }
  v19[0] = v6;
  v19[1] = v6 + 2;
  if ( a1 )
  {
    ObjectAttributes.RootDirectory = a1;
  }
  else
  {
    v11 = GetGlobalizationUserModelType() - 1;
    if ( v11 )
    {
      v13 = v11 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          v7 = -1073741595;
          goto LABEL_8;
        }
        v16 = 0;
        v14 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v12, &Handle, &v16);
      }
      else
      {
        v14 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
      }
    }
    else
    {
      v14 = RtlOpenCurrentUser(0x2000000u, &Handle);
    }
    v7 = v14;
    if ( v14 < 0 )
    {
      goto LABEL_8;
    }
    ObjectAttributes.RootDirectory = Handle;
  }
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v19;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 < 0 )
  {
    goto LABEL_8;
  }
  v7 = RtlpLoadPolicyLanguageSpec(KeyHandle, a2, &v23, &v24);
  if ( v7 )
  {
    goto LABEL_8;
  }
  v9 = *a3;
  if ( *a3 )
  {
    if ( v9[2] >= v9[3] )
    {
      v15 = RtlpMuiRegGrowLanguageList(*a3);
      *a3 = v15;
      v9 = v15;
      if ( !v15 )
      {
        v7 = -1073741801;
        goto LABEL_8;
      }
    }
  }
  else
  {
    LanguageList = RtlpMuiRegCreateLanguageList(1, 0, a2);
    *a3 = LanguageList;
    v9 = LanguageList;
    if ( !LanguageList )
    {
      v7 = -1073741801;
      goto LABEL_8;
    }
  }
  *(_WORD *)(*((_QWORD *)v9 + 3) + 6LL * v9[2]) = v23;
  *(_WORD *)(*((_QWORD *)*a3 + 3) + 6LL * (*a3)[2]++ + 4) = v24;
LABEL_8:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v7;
}
