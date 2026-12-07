/*
 * XREFs of BgpFwLibraryEnable
 * Callers:
 *     BgLibraryEnable
 *     BgpFwLibraryInitialize
 * Callees:
 *     MiUnmapContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 *     ResFwBackgroundTransition
 */

__int64 __fastcall BgpFwLibraryEnable(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rax
  PHYSICAL_ADDRESS v7; // rbx
  SIZE_T v8; // rbp
  PVOID v9; // rax
  PVOID v10; // rax
  int v12; // eax
  int v13; // eax

  v2 = 3072LL;
  v3 = dword_140EF0630 & 0xC00;
  if ( (dword_140EF0630 & 2) == 0 || v3 == 3072 )
  {
    v4 = 0LL;
    if ( !*(_BYTE *)a1 || *(_BYTE *)(a1 + 1) )
    {
      if ( v3 == 3072 )
      {
LABEL_28:
        BgInternal = *(_OWORD *)a1;
        v13 = _mm_cvtsi128_si32(*(__m128i *)(a1 + 16));
        xmmword_140EF05D0 = *(_OWORD *)(a1 + 16);
        qword_140EF05E0 = *(PVOID *)(a1 + 32);
        if ( v13 == 1 )
        {
          dword_140EF0630 |= 8u;
          LODWORD(xmmword_140EF05D0) = 5;
        }
        dword_140EF0630 |= 2u;
        return 0LL;
      }
    }
    else
    {
      if ( v3 == 3072 )
      {
        if ( !(_BYTE)xmmword_140EF05E8
          || !BYTE1(xmmword_140EF05E8)
          || *(_DWORD *)(a1 + 16) != (_DWORD)xmmword_140EF05F8
          || *(_QWORD *)(a1 + 4) != *(_QWORD *)((char *)&xmmword_140EF05E8 + 4)
          || *(_DWORD *)(a1 + 12) != HIDWORD(xmmword_140EF05E8)
          || *(_QWORD *)(a1 + 32) != MmGetPhysicalAddress(BaseAddress) )
        {
          return 3221225659LL;
        }
        *(_BYTE *)(a1 + 1) = 1;
        *(_QWORD *)(a1 + 32) = BaseAddress;
        goto LABEL_28;
      }
      v5 = *(_DWORD *)(a1 + 12);
      if ( ((*(_BYTE *)(a1 + 2) - 1) & 0xFD) != 0 )
      {
        v6 = (unsigned int)(*(_DWORD *)(a1 + 4) * v5);
      }
      else
      {
        v6 = (unsigned int)(*(_DWORD *)(a1 + 8) * v5);
      }
      v7 = *(PHYSICAL_ADDRESS *)(a1 + 32);
      v8 = v6 * ((*(_DWORD *)(a1 + 16) != 4) + 3LL);
      v9 = MmMapIoSpaceEx(v7, v8, 0x404u);
      *(_QWORD *)(a1 + 32) = v9;
      if ( !v9 )
      {
        v10 = MmMapIoSpaceEx(v7, v8, 0x204u);
        *(_QWORD *)(a1 + 32) = v10;
        if ( !v10 )
        {
          return 3221225626LL;
        }
      }
      *(_BYTE *)(a1 + 1) = 1;
      if ( (_BYTE)xmmword_140EF05E8 && BYTE1(xmmword_140EF05E8) )
      {
        v12 = DWORD1(xmmword_140EF05E8);
        if ( ((BYTE2(xmmword_140EF05E8) - 1) & 0xFD) == 0 )
        {
          v12 = DWORD2(xmmword_140EF05E8);
        }
        LOBYTE(v4) = (_DWORD)xmmword_140EF05F8 != 4;
        MiUnmapContiguousMemory(
          (unsigned __int64)BaseAddress,
          (unsigned int)(HIDWORD(xmmword_140EF05E8) * v12) * (v4 + 3),
          1);
      }
      xmmword_140EF05E8 = *(_OWORD *)a1;
      xmmword_140EF05F8 = *(_OWORD *)(a1 + 16);
      BaseAddress = *(PVOID *)(a1 + 32);
    }
    ResFwBackgroundTransition(0, v2);
    goto LABEL_28;
  }
  return 0LL;
}
