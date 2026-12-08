/*
 * XREFs of MiClearMirrorBitmaps
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     RtlClearBitsEx
 */

void __fastcall MiClearMirrorBitmaps(unsigned __int64 a1, unsigned __int64 a2)
{
  _RTL_BITMAP_EX *v3; // rsi
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 *Buffer; // r14
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 *v12; // rdx
  __int64 i; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 SizeOfBitMap; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int64 *v18; // r8
  __int64 v19; // r9
  _QWORD *j; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  unsigned __int64 k; // rax
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rbx

  v3 = (_RTL_BITMAP_EX *)xmmword_140E30210;
  v5 = 2LL;
  do
  {
    if ( dword_140E30230 )
    {
      v6 = a1;
      v7 = a2;
      do
      {
        Buffer = v3->Buffer;
        v9 = v6 & -(__int64)(v6 < v3->SizeOfBitMap);
        v10 = v3->SizeOfBitMap - 1;
        while ( 1 )
        {
          if ( v10 - v9 == -1LL )
          {
            goto LABEL_6;
          }
          v12 = &Buffer[v9 >> 6];
          for ( i = ~*v12 | ((1LL << (v9 & 0x3F)) - 1); i == -1; i = ~*v12 )
          {
            if ( ++v12 > &Buffer[v10 >> 6] )
            {
              goto LABEL_6;
            }
          }
          _BitScanForward64(&v14, ~i);
          v11 = v14 + ((v12 - Buffer) << 6);
          if ( v11 > v10 )
          {
LABEL_6:
            v11 = -1LL;
          }
          else if ( v11 != -1LL )
          {
            break;
          }
          if ( !v9 )
          {
            break;
          }
          SizeOfBitMap = v6 + 1;
          if ( v6 + 1 > v3->SizeOfBitMap )
          {
            SizeOfBitMap = v3->SizeOfBitMap;
          }
          v10 = SizeOfBitMap - 1;
          v9 = 0LL;
        }
        if ( v11 < v6 || v11 >= v6 + a2 || v11 == -1LL )
        {
          break;
        }
        v16 = v3->SizeOfBitMap;
        if ( v3->SizeOfBitMap > v11 )
        {
          v17 = (unsigned __int64)&Buffer[(v16 - 1) >> 6];
          v18 = &Buffer[v11 >> 6];
          v19 = ((1LL << (v11 & 0x3F)) - 1) | *v18;
          for ( j = v18 + 1; ; ++j )
          {
            v21 = ~v19;
            if ( v21 )
            {
              break;
            }
            if ( (unsigned __int64)j > v17 )
            {
              goto LABEL_35;
            }
            v19 = *++v18;
          }
          _BitScanForward64((unsigned __int64 *)&v22, v21);
          v23 = (unsigned int)v22 + ((v18 - Buffer) << 6);
          if ( v23 <= v16 )
          {
            for ( k = ~(v21 | ((1LL << v22) - 1)); !k; k = *v25 )
            {
              v25 = v18 + 1;
              if ( (unsigned __int64)(v18 + 1) > v17 )
              {
                k = 64LL;
                goto LABEL_32;
              }
              ++v18;
            }
            _BitScanForward64(&k, k);
LABEL_32:
            v26 = k + ((v18 - Buffer) << 6);
            if ( v26 > v16 )
            {
              v26 = v3->SizeOfBitMap;
            }
            if ( v26 != v23 )
            {
              continue;
            }
          }
        }
LABEL_35:
        v23 = v3->SizeOfBitMap;
        v27 = v23 - v11;
        if ( v27 > v7 )
        {
          v27 = v7;
        }
        RtlClearBitsEx(v3, v11, v27);
        v6 += v27;
        v7 -= v27;
      }
      while ( v7 );
    }
    ++v3;
    --v5;
  }
  while ( v5 );
}
