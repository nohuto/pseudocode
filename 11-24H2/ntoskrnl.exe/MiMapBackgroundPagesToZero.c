/*
 * XREFs of MiMapBackgroundPagesToZero
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFinalizePageAttribute
 *     MiGetLeafVa
 *     MiGetUltraMapping
 *     MiPageToNode
 *     MiSafeLockPage
 *     MiUnlockPage
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiMapBackgroundPagesToZero(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // r12
  ULONG_PTR v10; // r13
  char v11; // al
  unsigned __int8 v12; // r10
  __int64 v13; // r9
  int v14; // ecx
  int v15; // r8d
  int v16; // r8d
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  int v21; // r8d
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rbx
  ULONG_PTR v27; // rbx
  __int64 v28; // rax
  unsigned __int64 v29; // r15
  ULONG_PTR *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rbx
  unsigned int v36; // eax
  _BOOL8 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+28h] [rbp-A0h]
  ULONG_PTR *v42; // [rsp+30h] [rbp-98h]
  unsigned __int64 v43; // [rsp+38h] [rbp-90h]
  unsigned __int64 v44; // [rsp+40h] [rbp-88h]
  __int64 v45; // [rsp+48h] [rbp-80h]
  __int64 v46; // [rsp+50h] [rbp-78h]
  __int64 v47; // [rsp+58h] [rbp-70h]
  unsigned __int64 UltraMapping; // [rsp+60h] [rbp-68h]
  unsigned __int64 v49; // [rsp+68h] [rbp-60h]
  __int64 v50; // [rsp+70h] [rbp-58h]
  char v53; // [rsp+E0h] [rbp+18h]
  unsigned int v54; // [rsp+E8h] [rbp+20h]
  int v55; // [rsp+E8h] [rbp+20h]
  int v56; // [rsp+E8h] [rbp+20h]
  unsigned int v57; // [rsp+E8h] [rbp+20h]

  v2 = (_QWORD *)a1;
  v3 = a2;
  v4 = a1;
  v45 = a1;
  if ( !*(_DWORD *)(a1 + 320) && !*(_BYTE *)(a1 + 326) )
  {
    v34 = a1;
    if ( !*(_BYTE *)(a1 + 324) )
    {
      v34 = *(_QWORD *)(a1 + 584);
    }
    if ( v34 )
    {
      v4 = v34;
    }
    v45 = v4;
  }
  v49 = 8LL * a2;
  v5 = MiPageSizes[v49 / 8];
  v6 = v5 * *(unsigned int *)(v4 + 280);
  v47 = v5;
  v50 = v6;
  UltraMapping = MiGetUltraMapping(a1 + 32 * (a2 + 14LL), a2, v6, 0);
  v41 = UltraMapping;
  v7 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v44 = v7;
  if ( v3 <= 1 )
  {
    v32 = 2 - v3;
    do
    {
      v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v32;
    }
    while ( v32 );
    v44 = v7;
  }
  result = 0LL;
  v9 = 0LL;
  v54 = 0;
  if ( *(_DWORD *)(v4 + 280) )
  {
    v46 = v5 << 12;
    do
    {
      v10 = (*(_QWORD *)(8 * v9 + v4 + 24) >> 12) & 0x3FFFFFFFFFLL;
      v40 = 48 * v10 - 0x220000000000LL;
      v11 = MiSafeLockPage(v10);
      v12 = v11;
      v53 = v11;
      if ( (*(_QWORD *)(8 * v9 + v4 + 24) & 1) != 0 )
      {
        if ( v11 != 17 )
        {
          MiUnlockPage(v40, v11);
        }
        ++dword_140EF5270;
      }
      else
      {
        v13 = 48 * v10 - 0x220000000000LL;
        if ( v47 == 1 && (HIWORD(*(_DWORD *)(v40 + 32)) & 0xC0) == 0xC0 )
        {
          MiFinalizePageAttribute(v40, 1LL, 1LL);
          v35 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v40 + 40) >> 43) & 0x3FFLL));
          v36 = MiPageToNode(v10);
          v37 = 0LL;
          v38 = *(_QWORD *)(v35 + 16) + 57216LL * v36;
          if ( v10 < 0x100000 )
          {
            v37 = v3 != 3;
          }
          v39 = 32 * (v37 + 40LL * v3);
          _InterlockedDecrement64((volatile signed __int64 *)(v39 + v38 + 48));
          _InterlockedIncrement64((volatile signed __int64 *)(v39 + v38 + 32));
          v13 = 48 * v10 - 0x220000000000LL;
          v12 = v53;
        }
        if ( !v54 )
        {
          v2[36] = v7;
          v2[37] = UltraMapping;
          v2[38] = UltraMapping + (v6 << 12) - 1;
        }
        v14 = 4;
        if ( BYTE2(*(_DWORD *)(v13 + 32)) < 0x40u )
        {
          v14 = 12;
        }
        else if ( (HIWORD(*(_DWORD *)(v13 + 32)) & 0xC0) == 0x80 )
        {
          v14 = 28;
        }
        v15 = -1543503872;
        if ( v3 > 1 )
        {
          v15 = -1610612736;
        }
        v16 = v14 | v15;
        v55 = v16;
        v17 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v43 = v17;
        if ( v3 <= 1 )
        {
          v33 = 2 - v3;
          do
          {
            v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v33;
          }
          while ( v33 );
          v43 = v17;
        }
        v18 = 0x140000000uLL;
        v19 = (v10 << 12) | MmProtectToPteMask[v16 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
        if ( v17 < 0xFFFFF68000000000uLL || v17 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v23 = (v10 << 12) | MmProtectToPteMask[v16 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
          v21 = v16 & 0x4000000;
        }
        else
        {
          if ( v17 >= 0xFFFFF6FB40000000uLL && v17 <= 0xFFFFF6FB7FFFFFFFuLL )
          {
            if ( v17 == 0xFFFFF6FB7DBEDF68uLL )
            {
              v19 = (v10 << 12) | MmProtectToPteMask[v16 & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL;
            }
            else if ( (v16 & 0x4000000) == 0 )
            {
              v19 = (v10 << 12) & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v16 & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
            }
            v31 = MiUserPdeOrAbove(v17);
            v13 = 48 * v10 - 0x220000000000LL;
            v18 = 0x140000000uLL;
            v16 = v55;
            v12 = v53;
            if ( v31 )
            {
              v19 |= 4uLL;
            }
          }
          v20 = (__int64)(v17 << 25) >> 16;
          v21 = v16 & 0x4000000;
          v56 = v21;
          if ( v21 )
          {
            LeafVa = MiGetLeafVa((__int64)(v17 << 25) >> 16);
            v21 = v56;
            v20 = LeafVa;
          }
          v23 = v19 | 4;
          if ( v20 > 0x7FFFFFFEFFFFLL )
          {
            v23 = v19;
          }
        }
        v24 = v23 | 0x42;
        v25 = (unsigned __int64)(unsigned __int8)word_140E2EF04 << 8;
        v57 = 0;
        v26 = v25 ^ (v24 ^ v25) & 0xFFFFFFFFFFFFFEFFuLL | 0x80;
        if ( !v21 )
        {
          v26 = v25 ^ (v24 ^ ((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
        }
        v27 = v26 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
        if ( *(_QWORD *)(v49 + v18 + 83600) )
        {
          v28 = 0LL;
          v29 = *(_QWORD *)(v49 + v18 + 83600);
          do
          {
            v30 = (ULONG_PTR *)(v43 + 8 * v28);
            v42 = v30;
            if ( _bittest64(&MiFlags, 0x24u) && (v27 & 0x20) == 0 && (unsigned __int64)v30 >= 0xFFFFF6C000000000uLL )
            {
              MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v30, v27, 128);
              v30 = v42;
            }
            *v30 = v27;
            v27 = (v27 + 4096) ^ ((v27 + 4096) ^ v27) & 0xFFF0000000000FFFuLL;
            v28 = ++v57;
          }
          while ( v57 < v29 );
          v7 = v44;
          v2 = (_QWORD *)a1;
          v4 = v45;
          v3 = a2;
          v6 = v50;
          v13 = 48 * v10 - 0x220000000000LL;
          v12 = v53;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v12 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
            v12 = v53;
          }
          __writecr8(v12);
        }
        v54 = 1;
      }
      v9 = (unsigned int)(v9 + 1);
      v41 += v46;
    }
    while ( (unsigned int)v9 < *(_DWORD *)(v4 + 280) );
    return v54;
  }
  return result;
}
