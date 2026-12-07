/*
 * XREFs of MiMarkLargePageRanges
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 * Callees:
 *     MiFindDescriptorByPfn
 *     MiMarkLargePageMappings
 *     MiUpdateLargePageBitMap
 */

void __fastcall MiMarkLargePageRanges(__int64 a1)
{
  unsigned int *v2; // rax
  unsigned int v3; // ebp
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  unsigned __int64 v14; // r15
  unsigned __int64 DescriptorByPfn; // rax
  __int64 v16; // r11
  int v17; // ecx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax

  MiMarkLargePageMappings();
  v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  v3 = *v2;
  if ( *v2 )
  {
    v4 = 16LL * v3;
    do
    {
      v5 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
      v4 -= 16LL;
      --v3;
      v6 = *(_QWORD *)(v4 + v5 + 16);
      v7 = (v6 + *(_QWORD *)(v4 + v5 + 24)) & 0xFFFFFFFFFFFFFE00uLL;
      v8 = (v6 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      if ( v8 )
      {
        if ( v8 < v7 )
        {
          v9 = -1LL;
          v10 = 0LL;
          v11 = 48 * v8 - 0x220000000000LL;
          v12 = v11 + 48 * (v7 - v8);
          if ( v11 < v12 )
          {
            do
            {
              if ( (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
                && (*(_BYTE *)(v11 + 34) & 7) == 6
                && (*(_QWORD *)(v11 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
              {
                v13 = 1LL;
                v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 + 0x220000000000LL) >> 4);
                if ( !v10 )
                {
                  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 + 0x220000000000LL) >> 4);
                }
                DescriptorByPfn = MiFindDescriptorByPfn(
                                    a1,
                                    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 + 0x220000000000LL) >> 4));
                if ( DescriptorByPfn )
                {
                  v17 = *(_DWORD *)(DescriptorByPfn + 24);
                  if ( (v17 & 0x20000000) == 0 && v17 != 2 && v17 != 24 )
                  {
                    v13 = *(_QWORD *)(DescriptorByPfn + 32) + *(_QWORD *)(DescriptorByPfn + 40) - v14;
                  }
                }
                v10 += v13;
                v18 = 48 * v13;
              }
              else
              {
                if ( v10 < 0x200 )
                {
                  if ( !v10 )
                  {
                    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 + 0x220000000000LL) >> 4);
                  }
                }
                else
                {
                  v10 &= 0xFFFFFFFFFFFFFE00uLL;
                  MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v9, v10, 3);
                }
                v19 = v10 + 512;
                v10 = 0LL;
                v20 = (v9 + v19) & 0xFFFFFFFFFFFFFE00uLL;
                if ( !v20 )
                {
                  goto LABEL_26;
                }
                v16 = 48 * v20;
                v18 = 0xFFFFDE0000000000uLL;
              }
              v11 = v18 + v16;
            }
            while ( v11 < v12 );
            if ( v10 >= 0x200 )
            {
              MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v9, v10 & 0xFFFFFFFFFFFFFE00uLL, 3);
            }
          }
        }
      }
LABEL_26:
      ;
    }
    while ( v3 );
  }
}
