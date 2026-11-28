/*
 * XREFs of CdcBuildCompatibleIDs @ 0x1400220F0
 * Callers:
 *     BuildIds @ 0x140023B54 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x14000F9AC (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildCompatibleIDs(NTSTRSAFE_PWSTR pszDest, __int64 a2, _WORD *a3, unsigned __int8 *a4, int a5)
{
  int v5; // ebx
  NTSTATUS v8; // eax
  unsigned __int32 v9; // ecx
  NTSTRSAFE_PWSTR v10; // rax
  size_t v11; // rdx
  wchar_t *v12; // r10
  size_t v13; // rdx
  NTSTATUS v14; // eax
  size_t v15; // rdx
  int v16; // ebx
  int v17; // ebx
  size_t v18; // rdx
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h]
  size_t pcbRemaining[2]; // [rsp+50h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  ppszDestEnd = pszDest;
  pcbRemaining[0] = 1024LL;
  switch ( a5 )
  {
    case 0:
      return (unsigned __int32)-1073741595;
    case 1:
    case 2:
      v8 = RtlStringCbPrintfExW(
             pszDest,
             0x400uLL,
             &ppszDestEnd,
             pcbRemaining,
             0,
             L"USB\\Class_%02x&SubClass_%02x&Prot_%02x",
             a4[5],
             a4[6],
             a4[7]);
      break;
    case 3:
      v8 = RtlStringCbPrintfExW(
             pszDest,
             0x400uLL,
             &ppszDestEnd,
             pcbRemaining,
             0,
             L"USB\\Class_%02x&SubClass_Modem&Prot_%02x",
             a4[5],
             a4[7]);
      break;
    case 4:
      v8 = RtlStringCbPrintfExW(pszDest, 0x400uLL, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&WPD_OBEX", a4[5]);
      break;
    default:
      return (unsigned __int32)-1073741595;
  }
  v9 = v8;
  if ( v8 < 0 )
    return v9;
  if ( pcbRemaining[0] <= 2 )
    return (unsigned __int32)-2147483643;
  v10 = ppszDestEnd;
  v11 = pcbRemaining[0] - 2;
  pcbRemaining[0] -= 2LL;
  *ppszDestEnd = 0;
  v12 = v10 + 1;
  ppszDestEnd = v10 + 1;
  if ( v5 == 1 || v5 == 2 )
  {
    LODWORD(v21) = a4[6];
    LODWORD(v20) = a4[5];
    v14 = RtlStringCbPrintfExW(v12, v11, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&SubClass_%02x", v20, v21);
    goto LABEL_17;
  }
  if ( v5 == 3 )
  {
    LODWORD(v20) = a4[5];
    v14 = RtlStringCbPrintfExW(v12, v11, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&SubClass_Modem", v20);
LABEL_17:
    v9 = v14;
    if ( v14 < 0 )
      return v9;
    v10 = ppszDestEnd;
    v13 = pcbRemaining[0];
    goto LABEL_19;
  }
  v13 = v11 + 2;
LABEL_19:
  if ( v13 <= 2 )
    return (unsigned __int32)-2147483643;
  v15 = v13 - 2;
  *v10 = 0;
  pcbRemaining[0] = v15;
  ppszDestEnd = v10 + 1;
  v16 = v5 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( (unsigned int)(v17 - 1) >= 2 )
      {
        v18 = v15 + 2;
        goto LABEL_26;
      }
    }
  }
  LODWORD(v20) = a4[5];
  v9 = RtlStringCbPrintfExW(v10 + 1, v15, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x", v20);
  if ( (v9 & 0x80000000) == 0 )
  {
    v10 = ppszDestEnd;
    v18 = pcbRemaining[0];
LABEL_26:
    if ( v18 > 4 )
    {
      *(_DWORD *)v10 = 0;
      *a3 = 1024 - (v18 - 4);
      return v9;
    }
    return (unsigned __int32)-2147483643;
  }
  return v9;
}
