/*
 * XREFs of KiDumpParameterImages
 * Callers:
 *     KeBugCheck2
 *     KiDisplayBlueScreen
 * Callees:
 *     __security_check_cookie
 *     KiBugCheckUnicodeToAnsi
 *     KiPcToFileHeader
 *     MmIsAddressValidEx
 *     MmLocateUnloadedDriver
 *     RtlImageNtHeaderEx
 *     RtlStringCbPrintfA
 */

void __fastcall KiDumpParameterImages(NTSTRSAFE_PSTR pszDest, const void **a2, unsigned int a3, char a4)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned int TimeDateStamp; // r13d
  PVOID v9; // r14
  unsigned __int16 *UnloadedDriver; // rax
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rcx
  PVOID *v13; // rdi
  PVOID v14; // rdx
  ULONG v15; // ebx
  const char *v16; // r9
  unsigned __int64 v17; // rbx
  unsigned int v18; // r13d
  PVOID v19; // r14
  PVOID *v20; // rax
  PVOID *v21; // rdi
  PVOID *v22; // rdi
  PVOID v23; // rdx
  ULONG v24; // ebx
  const char *v25; // r9
  char v26; // [rsp+40h] [rbp-89h]
  _BYTE v27[7]; // [rsp+41h] [rbp-88h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp-81h] BYREF
  PVOID *v29[2]; // [rsp+50h] [rbp-79h] BYREF
  char v30[128]; // [rsp+60h] [rbp-69h] BYREF

  v29[0] = 0LL;
  v26 = 1;
  v27[0] = 0;
  if ( pszDest )
  {
    *pszDest = 0;
  }
  if ( a3 )
  {
    v6 = a3;
    if ( a4 )
    {
      while ( 1 )
      {
        v7 = (unsigned __int64)*a2;
        TimeDateStamp = 0;
        v9 = KiPcToFileHeader((unsigned __int64)*a2, v29, 1, v27);
        if ( v9 )
        {
          break;
        }
        UnloadedDriver = (unsigned __int16 *)MmLocateUnloadedDriver(v7);
        v11 = UnloadedDriver;
        if ( UnloadedDriver )
        {
          v9 = (PVOID)*((_QWORD *)UnloadedDriver + 2);
          v12 = UnloadedDriver;
LABEL_12:
          v15 = v7 - (_DWORD)v9;
          KiBugCheckUnicodeToAnsi(v12, v30);
          if ( pszDest )
          {
            v16 = "\r\n*";
            if ( !v26 )
            {
              v16 = "*";
            }
            RtlStringCbPrintfA(
              pszDest,
              0x80uLL,
              "%s**  %12s - Address %p base at %p, DateStamp %08lx\r\n",
              v16,
              v30,
              *a2,
              v9,
              TimeDateStamp);
          }
          *(_QWORD *)&KiBugCheckDriver = v11;
          KiBugCheckDriverOffset = v15;
          v26 = 0;
        }
        ++a2;
        if ( !--v6 )
        {
          return;
        }
      }
      v13 = v29[0];
      if ( MmIsAddressValidEx((__int64)v29[0][6], 0LL) )
      {
        v14 = v13[6];
        OutHeaders = 0LL;
        RtlImageNtHeaderEx(1u, v14, 0LL, &OutHeaders);
        if ( OutHeaders )
        {
          TimeDateStamp = OutHeaders->FileHeader.TimeDateStamp;
        }
      }
      v11 = (unsigned __int16 *)(v13 + 11);
      v12 = v11;
      goto LABEL_12;
    }
    while ( 1 )
    {
      v17 = (unsigned __int64)*a2;
      v18 = 0;
      v19 = KiPcToFileHeader((unsigned __int64)*a2, v29, 1, v27);
      if ( v19 )
      {
        break;
      }
      v20 = (PVOID *)MmLocateUnloadedDriver(v17);
      v21 = v20;
      if ( v20 )
      {
        v19 = v20[2];
LABEL_26:
        v24 = v17 - (_DWORD)v19;
        if ( pszDest )
        {
          v25 = "\r\n*";
          if ( !v26 )
          {
            v25 = "*";
          }
          RtlStringCbPrintfA(
            pszDest,
            0x80uLL,
            "%s**  %12s - Address %p base at %p, DateStamp %08lx\r\n",
            v25,
            v30,
            *a2,
            v19,
            v18);
        }
        *(_QWORD *)&KiBugCheckDriver = v21;
        KiBugCheckDriverOffset = v24;
        v26 = 0;
      }
      ++a2;
      if ( !--v6 )
      {
        return;
      }
    }
    v22 = v29[0];
    if ( MmIsAddressValidEx((__int64)v29[0][6], 0LL) )
    {
      v23 = v22[6];
      OutHeaders = 0LL;
      RtlImageNtHeaderEx(1u, v23, 0LL, &OutHeaders);
      if ( OutHeaders )
      {
        v18 = OutHeaders->FileHeader.TimeDateStamp;
      }
    }
    v21 = v22 + 11;
    goto LABEL_26;
  }
}
