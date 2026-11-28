/*
 * XREFs of EfsDecryptFile @ 0x14012C08C
 * Callers:
 *     EfsSetEncrypt @ 0x14012D1DC (EfsSetEncrypt.c)
 * Callees:
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsDeleteEfsData @ 0x14012C254 (EfsDeleteEfsData.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptFile(int a1, int a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  PVOID v9; // rbx
  int v11; // r8d
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  __int64 *v16; // [rsp+48h] [rbp-40h]
  __int128 v17; // [rsp+50h] [rbp-38h]
  __int128 v18; // [rsp+60h] [rbp-28h]
  __int128 v19; // [rsp+70h] [rbp-18h]

  v16 = &v12;
  P = 0LL;
  Size = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  EfsReadEfsData(a1, a2, (__int64)&Size, (__int64)&Size + 4);
  if ( HIDWORD(Size) == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      HIDWORD(Size) = EfsDeleteEfsData(a1, a2);
      local_unwind_0((__int64)v16, (__int64)&loc_14012C1AE);
      return HIDWORD(Size);
    }
    v9 = P;
    if ( (int)EfsGetEfsStreamInfo(P, (unsigned int)Size, 8) < 0 )
      goto LABEL_16;
    if ( (_DWORD)v15 != 1 || (v15 & 0x200000000LL) == 0 )
    {
      v11 = 2623;
LABEL_13:
      EfspTraceLogAssert(v8, 6, v11, -1073741808);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, (unsigned int)Size, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v17 + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v17 + 1) + 12LL) & 1) != 0 )
      {
        *a4 = 1;
        goto LABEL_10;
      }
      v11 = 2643;
      goto LABEL_13;
    }
  }
  else if ( HIDWORD(Size) == 512 )
  {
    local_unwind_0((__int64)v16, (__int64)&loc_14012C20D);
    return 0LL;
  }
LABEL_16:
  if ( P )
    ExFreePoolWithTag(P, 0);
  EfspTraceLogAssert(v8, 6, 2679, -1073741808);
  return 3221225488LL;
}
