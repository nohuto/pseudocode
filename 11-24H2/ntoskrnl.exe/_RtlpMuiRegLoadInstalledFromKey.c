/*
 * XREFs of _RtlpMuiRegLoadInstalledFromKey
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpMuiRegAddLanguageByName
 *     ValidateRegistrLangType
 *     ZwEnumerateKey
 */

__int64 __fastcall RtlpMuiRegLoadInstalledFromKey(__int64 a1)
{
  unsigned __int64 v1; // rbp
  ULONG v3; // edi
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  NTSTATUS v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  void *v10; // rcx
  __int16 v11; // r11
  unsigned int v12; // r11d
  char v13; // cl
  int v14; // ecx
  void *v15; // rcx
  void *v16; // rcx
  int Length; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_DWORD *)v1 = 0;
  *(_WORD *)(v1 + 4) = -1;
  v3 = 0;
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_OWORD *)(v1 + 40) = 0LL;
  RtlInitUnicodeString(
    (PUNICODE_STRING)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 40),
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages");
  v5 = LdrpOpenKey((UNICODE_STRING *)(v1 + 40), 0LL, v4, (HANDLE *)(v1 + 24));
  if ( v5 < 0 )
  {
    return 0LL;
  }
  while ( v5 != STATUS_NO_MORE_ENTRIES )
  {
    v7 = ZwEnumerateKey(
           *(HANDLE *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
           v3,
           KeyBasicInformation,
           (PVOID)(v1 + 64),
           0x200u,
           (PULONG)(v1 + 32));
    v5 = v7;
    if ( v7 < 0 )
    {
      if ( v7 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v8 = *(unsigned int *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x4C);
      if ( v8 + 24 <= 0x200 )
      {
        *(_WORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50 + 2 * (v8 >> 1)) = 0;
        RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), (PCWSTR)(v1 + 80));
        if ( LdrpOpenKey(
               (UNICODE_STRING *)(v1 + 40),
               *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
               v9,
               (HANDLE *)(v1 + 16)) >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), L"Type");
          v10 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
          *(_DWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 4;
          *(_DWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = 4;
          if ( (int)LdrpQueryValueKey(
                      v10,
                      (PUNICODE_STRING)(v1 + 40),
                      (_DWORD *)(v1 + 8),
                      (void *)((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL),
                      (ULONG *)(v1 + 36)) >= 0
            && (int)ValidateRegistrLangType(*(_DWORD *)v1) >= 0 )
          {
            v12 = v11 & 0x419F;
            *(_DWORD *)v1 = v12;
            if ( (v12 & 7) != 0 && (v12 & 7 & -(v12 & 7)) == (v12 & 7) )
            {
              if ( (v12 & 0x180) == 0 || (v13 = v12, (v12 & 0x180 & -(v12 & 0x180)) != (v12 & 0x180)) )
              {
                v12 = v12 & 0xFFFFFE7F | 0x80;
                *(_DWORD *)v1 = v12;
                v13 = v12;
              }
              v14 = v13 & 0x18;
              if ( v14 && (v14 & -v14) == v14 && (v12 & 0xC) != 8 )
              {
                RtlpMuiRegAddLanguageByName(
                  a1,
                  *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                  (WCHAR *)(v1 + 80),
                  v12,
                  Length,
                  (__int16 *)(v1 + 4));
              }
            }
          }
        }
      }
    }
    v15 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
    if ( v15 )
    {
      NtClose(v15);
      *(_QWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
    }
    ++v3;
  }
  v5 = 0;
LABEL_23:
  v16 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
  if ( v16 )
  {
    NtClose(v16);
  }
  return (unsigned int)v5;
}
