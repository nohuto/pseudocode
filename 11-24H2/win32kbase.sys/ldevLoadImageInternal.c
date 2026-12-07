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

struct _LDEV *__fastcall ldevLoadImageInternal(PCWSTR Source, int a2, int *a3, int a4, int a5)
{
  struct _LDEV *v5; // rbx
  int v7; // esi
  __int64 v10; // r12
  BOOL v11; // r15d
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // r13
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdi
  int v20; // ebx
  SYSTEM_INFORMATION_CLASS v21; // ecx
  NTSTATUS v22; // esi
  wchar_t *v23; // rax
  const WCHAR *v24; // rax
  __int64 v25; // r8
  int v26; // ebx
  char *v27; // rax
  char *v28; // r14
  unsigned int i; // r12d
  _DWORD *j; // rbx
  unsigned int v31; // eax
  char *v32; // rbx
  char *v33; // rcx
  int v34; // eax
  unsigned int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  struct _LDEV *result; // rax
  int v40; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  int v42; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v44; // [rsp+40h] [rbp-C0h]
  ULONG Size; // [rsp+44h] [rbp-BCh] BYREF
  STRING AnsiString; // [rsp+48h] [rbp-B8h] BYREF
  int *v47; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _DWORD SystemInformation[76]; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0LL;
  v7 = 0;
  String2 = 0LL;
  v47 = a3;
  v42 = a5;
  v10 = a4;
  WdLogSingleEntry3(4LL, (__int64)Source, a2, a4);
  *a3 = 0;
  WdLogGlobalForLineNumber = 998;
  v11 = a2 == 0;
  v44 = v11;
  if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, a2 == 0) )
  {
    goto LABEL_57;
  }
  v13 = 1;
  while ( 1 )
  {
    v14 = *(_QWORD *)(W32GetSessionState(v12) + 88);
    v5 = (struct _LDEV *)ldevTryReferenceLoadedDisplayDriver(&String2, a2, v42);
    if ( v5 )
    {
      *v47 = 1;
      goto LABEL_56;
    }
    if ( v10 )
    {
      break;
    }
    if ( !v13 )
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
    v13 = 0;
    FreeSystemRelativePath((__int64)&String2);
    if ( !(unsigned int)MakeSystemDriversRelativePath(Source, &String2, v11) )
    {
      break;
    }
    v7 = 1;
  }
  v16 = PALLOCMEM(0x30uLL, 1986292807LL, v15);
  v18 = PALLOCMEM(0x390uLL, 1986292807LL, v17);
  v19 = v18;
  v20 = 1;
  if ( v16 )
  {
    if ( !v18 )
    {
LABEL_22:
      GreDeleteFastMutex((char *)v16);
      goto LABEL_23;
    }
    *(_DWORD *)(v18 + 68) = 0;
    *(_QWORD *)(v18 + 904) = v18 + 72;
    while ( 1 )
    {
      *(UNICODE_STRING *)v16 = String2;
      *(_DWORD *)(v14 + 1056) = 0;
      v21 = SystemLoadGdiDriverInformation;
      if ( !v10 )
      {
        v21 = SystemLoadGdiDriverInSystemSpace;
      }
      v22 = ZwSetSystemInformation(v21, (PVOID)v16, 0x30uLL);
      if ( v22 >= 0 )
      {
        goto LABEL_50;
      }
      if ( v22 != STATUS_IMAGE_ALREADY_LOADED )
      {
        *(_DWORD *)(v14 + 1056) = 3;
      }
      if ( v10 )
      {
        goto LABEL_53;
      }
      if ( v22 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        break;
      }
      if ( v20 )
      {
        v20 = 0;
        FreeSystemRelativePath((__int64)&String2);
        if ( (unsigned int)MakeSystemDriversRelativePath(Source, &String2, v44) )
        {
          continue;
        }
      }
      goto LABEL_22;
    }
    if ( v22 != STATUS_IMAGE_ALREADY_LOADED )
    {
      goto LABEL_53;
    }
    memset(SystemInformation, 0, sizeof(SystemInformation));
    ReturnLength = 0;
    v40 = 0;
    AnsiString = 0LL;
    DestinationString = 0LL;
    v23 = wcsrchr(Source, 0x5Cu);
    v24 = v23 ? v23 + 1 : Source;
    RtlInitUnicodeString(&DestinationString, v24);
    v22 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v22 < 0 )
    {
LABEL_53:
      if ( v22 == STATUS_PROCEDURE_NOT_FOUND )
      {
        DrvLogDisplayDriverEvent(3LL);
      }
      goto LABEL_22;
    }
    v22 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
    if ( (int)(v22 + 0x80000000) < 0 || v22 == STATUS_INFO_LENGTH_MISMATCH )
    {
      v26 = 296 * SystemInformation[0];
      v27 = (char *)PALLOCNOZ((unsigned int)(296 * SystemInformation[0] + 8), 1886221383LL, v25);
      v28 = v27;
      if ( v27 )
      {
        v22 = ZwQuerySystemInformation(SystemModuleInformation, v27, v26 + 8, &ReturnLength);
        if ( v22 >= 0 )
        {
          for ( i = 0; i < *(_DWORD *)v28; ++i )
          {
            if ( !strnicmp(
                    &v28[296 * i + 48 + *(unsigned __int16 *)&v28[296 * i + 46]],
                    AnsiString.Buffer,
                    AnsiString.Length) )
            {
              v40 = 0;
              Size = 0;
              for ( j = RtlImageDirectoryEntryToData(gpvWin32kImageBase, 1u, 1u, &Size); j; j += 5 )
              {
                v31 = j[3];
                if ( !v31 || !*j )
                {
                  break;
                }
                if ( !strnicmp((const char *)gpvWin32kImageBase + v31, AnsiString.Buffer, AnsiString.Length) )
                {
                  v40 = 1;
                  v32 = *(char **)&v28[296 * i + 24];
                  v33 = &v32[RtlImageNtHeader(v32)->OptionalHeader.AddressOfEntryPoint];
                  *(_QWORD *)(v16 + 16) = v32;
                  *(_QWORD *)(v16 + 24) = 0LL;
                  *(_QWORD *)(v16 + 32) = v33;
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
        if ( !v28 )
        {
          goto LABEL_48;
        }
      }
      GreDeleteFastMutex(v28);
    }
LABEL_48:
    RtlFreeAnsiString(&AnsiString);
    if ( v40 )
    {
      *(_DWORD *)(v19 + 40) |= 2u;
LABEL_50:
      v34 = v42;
      *(_DWORD *)(v19 + 64) = -1;
      v34 *= 4;
      *(_QWORD *)(v19 + 16) = v16;
      v35 = (*(_DWORD *)(v19 + 40) ^ v34) & 0xFFFFFFFB;
      *(_DWORD *)(v19 + 36) = 1;
      *(_DWORD *)(v19 + 32) = 5;
      *(_DWORD *)(v19 + 40) = v34 ^ v35;
      v36 = *(_QWORD *)(v14 + 1728);
      if ( v36 )
      {
        *(_QWORD *)(v36 + 8) = v19;
      }
      v37 = *(_QWORD *)(v14 + 1728);
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)v19 = v37;
      *(_QWORD *)(v14 + 1728) = v19;
      WdLogSingleEntry1(5LL, v19);
      result = (struct _LDEV *)v19;
      WdLogGlobalForLineNumber = 1166;
      return result;
    }
    goto LABEL_53;
  }
LABEL_23:
  if ( v19 )
  {
    GreDeleteFastMutex((char *)v19);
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
