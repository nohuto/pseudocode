/*
 * XREFs of _RtlpMuiRegLoadInstalledFromKey
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     NtClose
 *     NtEnumerateKey
 *     RtlInitUnicodeString
 *     RtlpMuiRegAddLanguageByName
 */

__int64 __fastcall RtlpMuiRegLoadInstalledFromKey(_QWORD *a1)
{
  unsigned __int64 v1; // rbp
  ULONG v3; // edi
  NTSTATUS v4; // ebx
  NTSTATUS v6; // eax
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  int v9; // r9d
  int v10; // ecx
  _DWORD *v11; // rdx
  unsigned int v12; // r9d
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
  v4 = LdrpOpenKey((const UNICODE_STRING *)(v1 + 40), 0LL, 0x20019u, (HANDLE *)(v1 + 24));
  if ( v4 < 0 )
  {
    return 0LL;
  }
  while ( v4 != STATUS_NO_MORE_ENTRIES )
  {
    v6 = NtEnumerateKey(
           *(HANDLE *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
           v3,
           KeyBasicInformation,
           (PVOID)(v1 + 64),
           0x200u,
           (PULONG)(v1 + 32));
    v4 = v6;
    if ( v6 < 0 )
    {
      if ( v6 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v7 = *(unsigned int *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x4C);
      if ( v7 + 24 <= 0x200 )
      {
        *(_WORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50 + 2 * (v7 >> 1)) = 0;
        RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), (PCWSTR)(v1 + 80));
        if ( LdrpOpenKey(
               (const UNICODE_STRING *)(v1 + 40),
               *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
               0x20019u,
               (HANDLE *)(v1 + 16)) >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), L"Type");
          v8 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
          *(_DWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 4;
          *(_DWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = 4;
          if ( (int)LdrpQueryValueKey(
                      v8,
                      (PCUNICODE_STRING)(v1 + 40),
                      (_DWORD *)(v1 + 8),
                      (void *)((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL),
                      (ULONG *)(v1 + 36)) >= 0 )
          {
            v9 = *(_DWORD *)v1;
            if ( (*(_DWORD *)v1 & 0x18) != 0 && (v9 & 7) != 0 )
            {
              v10 = 0;
              v11 = &ulInvalidTypes;
              while ( v10 < 8 )
              {
                if ( *v11 == (v9 & *v11) )
                {
                  goto LABEL_27;
                }
                ++v10;
                ++v11;
              }
              if ( (v9 & 1) == 0 && (v9 & 2) == 0 || (v9 & 0x10) != 0 )
              {
                v12 = *(_DWORD *)v1 & 0x419F;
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
      }
    }
LABEL_27:
    v15 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
    if ( v15 )
    {
      NtClose(v15);
      *(_QWORD *)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
    }
    ++v3;
  }
  v4 = 0;
LABEL_31:
  v16 = *(void **)(((unsigned __int64)&v18 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
  if ( v16 )
  {
    NtClose(v16);
  }
  return (unsigned int)v4;
}
