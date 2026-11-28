/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x14025D270
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rbx
  __m128i v9; // xmm1
  unsigned int v10; // esi
  unsigned int v11; // ebx
  char i; // dl
  unsigned __int8 *v13; // rax
  __int64 v14; // rdx
  char v15; // al
  unsigned int v17; // r8d
  size_t v18; // [rsp+38h] [rbp-A0h]
  unsigned __int16 Src; // [rsp+50h] [rbp-88h]
  const void *Src_8; // [rsp+58h] [rbp-80h]
  _QWORD v21[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( !a3 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741772;
    v17 = 988277;
    goto LABEL_32;
  }
  v8 = *(_QWORD *)(a3 + 72);
  if ( (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741772;
    v17 = 988287;
LABEL_32:
    v11 = -1073741772;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v17);
    return v11;
  }
  if ( *a5 < 6 )
  {
    *a5 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 988297LL);
  }
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *a5 -= 4;
  memset(v21, 0, 0x58uLL);
  if ( (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 2) != 0 )
  {
    v9 = *(__m128i *)(v8 + 72);
    Src_8 = (const void *)_mm_srli_si128(v9, 8).m128i_u64[0];
    Src = _mm_cvtsi128_si32(v9);
LABEL_6:
    v10 = Src;
    if ( *a5 < Src )
    {
      v11 = -2147483643;
      v10 = *a5;
    }
    else
    {
      v11 = 0;
    }
    memmove((void *)(a4 + 4), Src_8, v10);
    *(_DWORD *)a4 = v10;
    *a5 -= v10;
  }
  else
  {
    for ( i = NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v21); i; i = v15 )
    {
      v13 = (unsigned __int8 *)(v21[0] + *(unsigned __int16 *)(v21[0] + 20LL));
      if ( (v13[65] & 2) != 0 )
      {
        Src = 2 * v13[64];
        Src_8 = v13 + 66;
        goto LABEL_6;
      }
      v14 = *(_QWORD *)(a2 + 184);
      if ( v21[5] )
      {
        LODWORD(v18) = 0;
        v15 = NtfsLookupExternalAttribute(a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v21);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(a1, v14, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
      }
    }
    v11 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xF14D0u);
  }
  if ( v21[2] )
  {
    CcUnpinData((PVOID)v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData((PVOID)v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
    CcUnpinData((PVOID)v21[9]);
  return v11;
}
