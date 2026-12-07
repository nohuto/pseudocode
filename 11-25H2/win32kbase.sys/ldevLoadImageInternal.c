/*
 * XREFs of ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 * Callers:
 *     ldevLoadImage
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     __security_check_cookie
 *     _strnicmp
 *     FreeSystemRelativePath
 *     GreDeleteFastMutex
 *     ldevTryReferenceLoadedDisplayDriver
 *     MakeSystemDriversRelativePath
 *     MakeSystemRelativePath
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 *     wcsrchr
 */

struct _LDEV *__fastcall ldevLoadImageInternal(PCWSTR Source, unsigned int a2, int *a3, int a4, unsigned int a5)
{
  struct _LDEV *v5; // rbx
  int v7; // esi
  __int64 v10; // r12
  BOOL v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edi
  __int64 v17; // r13
  __int64 v18; // r9
  __int64 v19; // r15
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // ebx
  SYSTEM_INFORMATION_CLASS v24; // ecx
  __int64 v25; // rdx
  NTSTATUS v26; // esi
  __int64 v27; // r8
  __int64 v28; // r9
  wchar_t *v29; // rax
  const WCHAR *v30; // rax
  __int64 v31; // r8
  int v32; // ebx
  char *v33; // rax
  char *v34; // r14
  unsigned int i; // r12d
  _DWORD *j; // rbx
  unsigned int v37; // eax
  char *v38; // rbx
  char *v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  struct _LDEV *result; // rax
  int v46; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v48; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v50; // [rsp+40h] [rbp-C0h]
  ULONG Size; // [rsp+44h] [rbp-BCh] BYREF
  STRING AnsiString; // [rsp+48h] [rbp-B8h] BYREF
  int *v53; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _DWORD SystemInformation[76]; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0LL;
  v7 = 0;
  String2 = 0LL;
  v53 = a3;
  v48 = a5;
  v10 = a4;
  WdLogSingleEntry3(4LL, (__int64)Source, (int)a2, a4);
  *a3 = 0;
  WdLogGlobalForLineNumber = 998;
  v11 = a2 == 0;
  v50 = v11;
  if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, a2 == 0) )
  {
    goto LABEL_57;
  }
  v16 = 1;
  while ( 1 )
  {
    v17 = *(_QWORD *)(W32GetSessionState(v13, v12, v14, v15) + 88);
    v5 = (struct _LDEV *)ldevTryReferenceLoadedDisplayDriver(&String2, a2, v48, v18);
    if ( v5 )
    {
      *v53 = 1;
      goto LABEL_56;
    }
    if ( v10 )
    {
      break;
    }
    if ( !v16 )
    {
      if ( v7 )
      {
        FreeSystemRelativePath((__int64)&String2);
        if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, v11) )
        {
          goto LABEL_56;
        }
      }
      break;
    }
    v16 = 0;
    FreeSystemRelativePath((__int64)&String2);
    if ( !(unsigned int)MakeSystemDriversRelativePath(Source, &String2, v11) )
    {
      break;
    }
    v7 = 1;
  }
  v19 = PALLOCMEM(0x30uLL, 1986292807LL, v14);
  v21 = PALLOCMEM(0x390uLL, 1986292807LL, v20);
  v22 = v21;
  v23 = 1;
  if ( v19 )
  {
    if ( !v21 )
    {
LABEL_22:
      GreDeleteFastMutex((char *)v19);
      goto LABEL_23;
    }
    *(_DWORD *)(v21 + 68) = 0;
    *(_QWORD *)(v21 + 904) = v21 + 72;
    while ( 1 )
    {
      *(UNICODE_STRING *)v19 = String2;
      *(_DWORD *)(v17 + 1056) = 0;
      v24 = SystemLoadGdiDriverInformation;
      if ( !v10 )
      {
        v24 = SystemLoadGdiDriverInSystemSpace;
      }
      v26 = ZwSetSystemInformation(v24, (PVOID)v19, 0x30uLL);
      if ( v26 >= 0 )
      {
        goto LABEL_50;
      }
      if ( v26 != STATUS_IMAGE_ALREADY_LOADED )
      {
        *(_DWORD *)(v17 + 1056) = 3;
      }
      if ( v10 )
      {
        goto LABEL_53;
      }
      if ( v26 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        break;
      }
      if ( v23 )
      {
        v23 = 0;
        FreeSystemRelativePath((__int64)&String2);
        if ( (unsigned int)MakeSystemDriversRelativePath(Source, &String2, v50) )
        {
          continue;
        }
      }
      goto LABEL_22;
    }
    if ( v26 != STATUS_IMAGE_ALREADY_LOADED )
    {
      goto LABEL_53;
    }
    memset(SystemInformation, 0, sizeof(SystemInformation));
    ReturnLength = 0;
    v46 = 0;
    AnsiString = 0LL;
    DestinationString = 0LL;
    v29 = wcsrchr(Source, 0x5Cu);
    v30 = v29 ? v29 + 1 : Source;
    RtlInitUnicodeString(&DestinationString, v30);
    v26 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v26 < 0 )
    {
LABEL_53:
      if ( v26 == STATUS_PROCEDURE_NOT_FOUND )
      {
        DrvLogDisplayDriverEvent(3LL, v25, v27, v28);
      }
      goto LABEL_22;
    }
    v26 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
    if ( (int)(v26 + 0x80000000) < 0 || v26 == STATUS_INFO_LENGTH_MISMATCH )
    {
      v32 = 296 * SystemInformation[0];
      v33 = (char *)PALLOCNOZ((unsigned int)(296 * SystemInformation[0] + 8), 1886221383LL, v31);
      v34 = v33;
      if ( v33 )
      {
        v26 = ZwQuerySystemInformation(SystemModuleInformation, v33, v32 + 8, &ReturnLength);
        if ( v26 >= 0 )
        {
          for ( i = 0; i < *(_DWORD *)v34; ++i )
          {
            if ( !strnicmp(
                    &v34[296 * i + 48 + *(unsigned __int16 *)&v34[296 * i + 46]],
                    AnsiString.Buffer,
                    AnsiString.Length) )
            {
              v46 = 0;
              Size = 0;
              for ( j = RtlImageDirectoryEntryToData(gpvWin32kImageBase, 1u, 1u, &Size); j; j += 5 )
              {
                v37 = j[3];
                if ( !v37 || !*j )
                {
                  break;
                }
                if ( !strnicmp((const char *)gpvWin32kImageBase + v37, AnsiString.Buffer, AnsiString.Length) )
                {
                  v46 = 1;
                  v38 = *(char **)&v34[296 * i + 24];
                  v39 = &v38[RtlImageNtHeader(v38)->OptionalHeader.AddressOfEntryPoint];
                  *(_QWORD *)(v19 + 16) = v38;
                  *(_QWORD *)(v19 + 24) = 0LL;
                  *(_QWORD *)(v19 + 32) = v39;
                  goto LABEL_46;
                }
              }
              goto LABEL_46;
            }
          }
        }
      }
      else
      {
LABEL_46:
        if ( !v34 )
        {
          goto LABEL_48;
        }
      }
      GreDeleteFastMutex(v34);
    }
LABEL_48:
    RtlFreeAnsiString(&AnsiString);
    if ( v46 )
    {
      *(_DWORD *)(v22 + 40) |= 2u;
LABEL_50:
      v40 = v48;
      *(_DWORD *)(v22 + 64) = -1;
      v40 *= 4;
      *(_QWORD *)(v22 + 16) = v19;
      v41 = (*(_DWORD *)(v22 + 40) ^ v40) & 0xFFFFFFFB;
      *(_DWORD *)(v22 + 36) = 1;
      *(_DWORD *)(v22 + 32) = 5;
      *(_DWORD *)(v22 + 40) = v40 ^ v41;
      v42 = *(_QWORD *)(v17 + 1728);
      if ( v42 )
      {
        *(_QWORD *)(v42 + 8) = v22;
      }
      v43 = *(_QWORD *)(v17 + 1728);
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)v22 = v43;
      *(_QWORD *)(v17 + 1728) = v22;
      WdLogSingleEntry1(5LL, v22);
      result = (struct _LDEV *)v22;
      WdLogGlobalForLineNumber = 1166;
      return result;
    }
    goto LABEL_53;
  }
LABEL_23:
  if ( v22 )
  {
    GreDeleteFastMutex((char *)v22);
  }
  v5 = 0LL;
LABEL_56:
  FreeSystemRelativePath((__int64)&String2);
LABEL_57:
  WdLogSingleEntry1(5LL, (__int64)v5);
  result = v5;
  WdLogGlobalForLineNumber = 1368;
  return result;
}
