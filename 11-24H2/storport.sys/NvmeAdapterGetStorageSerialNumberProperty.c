/*
 * XREFs of NvmeAdapterGetStorageSerialNumberProperty
 * Callers:
 *     NvmeAdapterStorageQueryProperty
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidAllocatePool
 *     RtlStringCchCopyW
 *     RtlStringCchLengthA
 */

NTSTATUS __fastcall NvmeAdapterGetStorageSerialNumberProperty(__int64 a1, wchar_t *a2, unsigned int *a3)
{
  unsigned int v6; // eax
  NTSTATUS result; // eax
  wchar_t *v8; // r14
  const wchar_t *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  size_t v13; // rsi
  wchar_t *Pool; // rax
  size_t pcchLength; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v16; // [rsp+28h] [rbp-D8h] BYREF
  STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  char psz[16]; // [rsp+59h] [rbp-A7h] BYREF
  int v21; // [rsp+69h] [rbp-97h]
  char v22; // [rsp+6Dh] [rbp-93h]
  char v23; // [rsp+6Eh] [rbp-92h]
  char v24; // [rsp+6Fh] [rbp-91h]
  char v25; // [rsp+70h] [rbp-90h]
  char v26; // [rsp+71h] [rbp-8Fh]
  char v27; // [rsp+72h] [rbp-8Eh]
  wchar_t pszSrc[128]; // [rsp+160h] [rbp+60h] BYREF

  memset_0(v18, 0, 0x10CuLL);
  pcchLength = 0LL;
  v6 = *a3;
  v16 = 0LL;
  DestinationString = 0LL;
  if ( v6 < 8 )
  {
    *a3 = 0;
    return STATUS_BUFFER_TOO_SMALL;
  }
  *(_DWORD *)a2 = 264;
  *((_DWORD *)a2 + 1) = 264;
  if ( v6 < 0x108 )
  {
    *a3 = 8;
    return 0;
  }
  *a3 = 0;
  v8 = a2 + 4;
  memset_0(a2 + 4, 0, 0x100uLL);
  v9 = *(const wchar_t **)(a1 + 1048);
  if ( v9 )
  {
    result = RtlStringCchCopyW(a2 + 4, 0x80uLL, v9);
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_17;
  }
  v10 = *(_QWORD *)(a1 + 1136);
  v18[0] = 1;
  v18[1] = 268;
  v11 = *(_QWORD *)(v10 + 592);
  if ( !v11 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  *(_OWORD *)psz = *(_OWORD *)(v11 + 4);
  v21 = *(_DWORD *)(v11 + 20);
  v22 = 95;
  v12 = *(unsigned __int16 *)(v11 + 78);
  v27 = 0;
  v19 = 0;
  v26 = `RaidHexFromUshort'::`2'::hexDigits[v12 & 0xF];
  v25 = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v12 >> 4];
  v24 = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v12 >> 8) & 0xF];
  v23 = `RaidHexFromUshort'::`2'::hexDigits[v12 >> 12];
  result = RtlStringCchLengthA(psz, 0x100uLL, &pcchLength);
  if ( result < 0 )
  {
    return result;
  }
  v13 = pcchLength;
  if ( pcchLength - 1 > 0x7E )
  {
    return STATUS_BAD_DATA;
  }
  v16.MaximumLength = 256;
  v16.Buffer = pszSrc;
  RtlInitAnsiString(&DestinationString, psz);
  result = RtlAnsiStringToUnicodeString(&v16, &DestinationString, 0);
  if ( result >= 0 )
  {
    result = RtlStringCchCopyW(v8, 0x80uLL, pszSrc);
    if ( result >= 0 )
    {
      Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 2 * v13 + 2, 0x54456152u, *(void **)(a1 + 8));
      *(_QWORD *)(a1 + 1048) = Pool;
      if ( Pool )
      {
        RtlStringCchCopyW(Pool, v13 + 1, pszSrc);
      }
      result = 0;
LABEL_17:
      *a3 = 264;
    }
  }
  return result;
}
