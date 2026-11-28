/*
 * XREFs of NtfsReCheckShareAccess @ 0x140251880
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x1401805B0 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 * Callees:
 *     McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer @ 0x140046010 (McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1401B4240 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsReCheckShareAccess(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v9; // r15d
  int v13; // r14d
  int v14; // eax
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rdi
  unsigned __int16 v19; // r8
  __m128i v21; // [rsp+D0h] [rbp-9h]
  int v22; // [rsp+130h] [rbp+57h]

  v9 = *(_DWORD *)(a3 + 20);
  v13 = -1073741757;
  if ( (v9 & 0x81) != 0
    && (*(_DWORD *)(a3 + 12) & 2) != 0
    && (v9 & 0x10027) == 1
    && (a4 & 1) != 0
    && *(_DWORD *)(a7 + 232)
    && !*(_DWORD *)(a7 + 236)
    && (!a8
     || *(_WORD *)(a7 + 264)
     || (v14 = *(_DWORD *)(a7 + 256), v14 != 128) && (v14 || (*(_DWORD *)(a7 + 200) & 0x10) == 0)
      ? (v15 = *(_DWORD *)(a7 + 240) == 0)
      : (v15 = *(_DWORD *)(a8 + 40) == 0),
        v15 && *(_DWORD *)(a7 + 244) < *(_DWORD *)(a7 + 228) && a2 == 1 && *(_DWORD *)(a7 + 256) == 128) )
  {
    v13 = NtfsCheckShareAccess(v9, a4, a5, a6, a7, a8, a9 | 4u);
    if ( v13 >= 0 && a1 )
      *(_DWORD *)(a1 + 156) |= 0x800000u;
  }
  else if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
  {
    v21.m128i_i64[0] = 0LL;
    if ( a8 )
    {
      v16 = *(_QWORD *)(a8 + 192);
      v22 = *(_DWORD *)(a8 + 40);
      v21.m128i_i16[0] = *(unsigned __int8 *)(v16 + 64);
      v21.m128i_i64[1] = v16 + 66;
    }
    else
    {
      LOBYTE(v22) = 0;
      v21.m128i_i64[1] = 0LL;
    }
    v17 = *(_QWORD *)(a7 + 192);
    v18 = *(_QWORD *)(v17 + 248);
    v19 = *(_WORD *)(v18 + 6);
    if ( v19 > 0x40u || (v19 & 1) != 0 )
      v19 = 0;
    McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer(
      *(_QWORD *)(v17 + 7880),
      *(unsigned __int16 *)(a7 + 264) >> 1,
      (__int64)KeGetCurrentThread(),
      v17,
      *(_WORD *)(v17 + 7872) >> 1,
      *(_QWORD *)(v17 + 7880),
      v19 >> 1,
      v18 + 32,
      *(_QWORD *)(a7 + 184),
      *(_QWORD *)(*(_QWORD *)(a7 + 184) + 8LL),
      *(_DWORD *)(a7 + 256),
      *(_WORD *)(a7 + 264) >> 1,
      *(_QWORD *)(a7 + 272),
      (unsigned __int16)_mm_cvtsi128_si32(v21) >> 1,
      _mm_srli_si128(v21, 8).m128i_i64[0],
      v9,
      *(_DWORD *)(a3 + 12),
      a4,
      a2,
      *(_DWORD *)(a7 + 228),
      *(_DWORD *)(a7 + 232),
      *(_DWORD *)(a7 + 236),
      *(_DWORD *)(a7 + 240),
      *(_DWORD *)(a7 + 244),
      v22);
  }
  return (unsigned int)v13;
}
