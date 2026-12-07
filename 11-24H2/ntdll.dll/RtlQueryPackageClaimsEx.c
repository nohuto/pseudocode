/*
 * XREFs of RtlQueryPackageClaimsEx
 * Callers:
 *     RtlpHpOptIntoSegmentHeap
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlGUIDFromString
 *     RtlpQueryPackageIdentityAttributes
 *     RtlStringCbPrintfExW
 */

int __fastcall RtlQueryPackageClaimsEx(
        HANDLE TokenHandle,
        wchar_t *Buffer,
        size_t *a3,
        wchar_t *a4,
        size_t *a5,
        int a6,
        int a7,
        PGUID Guid,
        _QWORD *a9,
        _QWORD *a10)
{
  __int64 v14; // rdx
  int result; // eax
  int v16; // ebx
  size_t *v17; // rdi
  __int64 v18; // rcx
  wchar_t *v19; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v20; // [rsp+48h] [rbp-B8h] BYREF
  size_t *v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]

  v20 = 0LL;
  v21 = a5;
  memset_thunk_772440563353939046(v23, 0, 0x330uLL);
  v19 = 0LL;
  result = RtlpQueryPackageIdentityAttributes(TokenHandle, v14, (__int64)v23, a9, a10);
  v16 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( !Buffer )
  {
    if ( !a3 )
    {
      goto LABEL_6;
    }
    return -1073741811;
  }
  if ( !a3 )
  {
    return -1073741811;
  }
  result = RtlStringCbPrintfExW(Buffer, *a3, &v19, &v22, 2048, (wchar_t *)L"%wZ", *(_QWORD *)(v24 + 32));
  v16 = result;
  if ( result < 0 )
  {
    return result;
  }
  *a3 = (char *)v19 - (char *)Buffer + 2;
LABEL_6:
  if ( !a4 )
  {
LABEL_13:
    if ( Guid )
    {
      v18 = v24;
      *Guid = 0LL;
      if ( *(_DWORD *)(v18 + 24) > 3u )
      {
        RtlGUIDFromString((PCUNICODE_STRING)(*(_QWORD *)(v18 + 32) + 48LL), Guid);
      }
    }
    return v16;
  }
  if ( *(_DWORD *)(v24 + 24) < 2u )
  {
    return -1073740532;
  }
  v17 = v21;
  result = RtlStringCbPrintfExW(a4, *v21, &v20, 0LL, 2048, (wchar_t *)L"%wZ", *(_QWORD *)(v24 + 32) + 16LL);
  v16 = result;
  if ( result >= 0 )
  {
    *v17 = (char *)v20 - (char *)a4 + 2;
    goto LABEL_13;
  }
  return result;
}
