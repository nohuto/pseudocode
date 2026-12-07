/*
 * XREFs of RtlpLoadMachineUIByPolicy
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 *     wcslen
 */

__int64 __fastcall RtlpLoadMachineUIByPolicy(HANDLE a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v4; // rsi
  size_t v5; // rax
  int v6; // ebx
  unsigned __int16 *v8; // r8
  unsigned __int16 *LanguageList; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int8 v13; // [rsp+A8h] [rbp+38h] BYREF
  __int16 v14; // [rsp+B8h] [rbp+48h] BYREF

  KeyHandle = 0LL;
  v13 = 0;
  v4 = a2;
  v14 = 0;
  v11 = 0LL;
  if ( !a2 || !a3 )
  {
    v6 = -1073741811;
    goto LABEL_7;
  }
  if ( a1 )
  {
LABEL_11:
    v6 = RtlpLoadPolicyLanguageSpec(a1, a2, &v13, &v14);
    if ( v6 )
    {
      goto LABEL_7;
    }
    v8 = *a3;
    if ( *a3 )
    {
      if ( v8[2] < v8[3] )
      {
        goto LABEL_15;
      }
      LanguageList = RtlpMuiRegGrowLanguageList(*a3);
    }
    else
    {
      LanguageList = RtlpMuiRegCreateLanguageList(1, 1, v4);
    }
    *a3 = LanguageList;
    v8 = LanguageList;
    if ( !LanguageList )
    {
      v6 = -1073741801;
      goto LABEL_7;
    }
LABEL_15:
    *(_WORD *)(*((_QWORD *)v8 + 3) + 6LL * v8[2]) = v13;
    *(_WORD *)(*((_QWORD *)*a3 + 3) + 6LL * (*a3)[2]++ + 4) = v14;
    goto LABEL_7;
  }
  DWORD1(v11) = 0;
  *((_QWORD *)&v11 + 1) = L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v5 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  LOWORD(v11) = v5;
  WORD1(v11) = v5 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v11;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    a1 = KeyHandle;
    a2 = v4;
    goto LABEL_11;
  }
LABEL_7:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v6;
}
