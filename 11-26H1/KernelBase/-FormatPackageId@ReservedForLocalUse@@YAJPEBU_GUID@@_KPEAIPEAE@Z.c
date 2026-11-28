/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18014CAEC
 * Callers:
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x18014CC64 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18012D3F4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1801595A8 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::FormatPackageId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned int v7; // r10d
  unsigned __int16 *v8; // r9
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rbx
  __int128 v13; // xmm0
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16[2]; // [rsp+20h] [rbp-A9h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-A5h] BYREF
  _OWORD v18[5]; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v19[8]; // [rsp+80h] [rbp-49h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-29h] BYREF

  v17 = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)&v17, Src, a4) )
    return 87LL;
  RtlStringCchCopyW((unsigned __int16 *)v18, 0x28uLL, L"CN=");
  RtlStringCchCatW((unsigned __int16 *)v18, v7, (unsigned __int16 *)Src);
  *(_DWORD *)v16 = 14;
  result = ARI::Internal::PackagePublisherIdFromPublisher((ARI::Internal *)v18, v16, v19, v8);
  if ( !(_DWORD)result )
  {
    v9 = *(unsigned int *)v16;
    v10 = v17;
    v11 = 2 * (*(_DWORD *)v16 + v17) + 128;
    if ( *a3 >= v11 )
    {
      v12 = v17;
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 1) = 11;
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, 2 * v10);
      v13 = v18[0];
      v14 = &a4[v12 + 24];
      *((_QWORD *)a4 + 3) = v14;
      v15 = &a4[v12 + 64];
      *(_OWORD *)v14 = v13;
      *((_OWORD *)v14 + 1) = v18[1];
      *((_OWORD *)v14 + 2) = v18[2];
      *((_OWORD *)v14 + 3) = v18[3];
      *((_OWORD *)v14 + 4) = v18[4];
      *((_QWORD *)a4 + 4) = 0LL;
      *((_QWORD *)a4 + 5) = v15;
      memcpy_0(v15, v19, 2 * v9);
      result = 0LL;
    }
    else
    {
      result = 122LL;
    }
    *a3 = v11;
  }
  return result;
}
