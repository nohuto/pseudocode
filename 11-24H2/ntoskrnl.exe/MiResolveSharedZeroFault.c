/*
 * XREFs of MiResolveSharedZeroFault
 * Callers:
 *     MiZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetProtoPteAddress
 *     MiMakePrototypePteDirect
 *     MiPteHasShadow
 */

unsigned __int64 __fastcall MiResolveSharedZeroFault(unsigned int *a1)
{
  unsigned __int64 *v2; // rax
  unsigned __int64 v3; // rsi
  __int64 v4; // r8
  unsigned int v5; // eax
  unsigned __int64 v6; // rdx
  __int64 PrototypePteDirect; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r14
  char v15; // r13
  unsigned int v16; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __int128 *v21; // r10
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // r9
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rdi
  __int64 v30; // rdx
  unsigned __int64 v31; // r8
  _QWORD *v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rbx
  unsigned int v37; // edi
  __int64 v38; // rcx
  __int64 v39; // rdx
  bool v40; // zf
  _KPROCESS *v41; // rax
  __int64 v42; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v44; // rax
  __int64 v45; // r9
  __int64 *v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  unsigned __int64 v52; // rsi
  __int128 v53; // [rsp+20h] [rbp-89h] BYREF
  __int128 v54; // [rsp+30h] [rbp-79h] BYREF
  __int128 v55; // [rsp+40h] [rbp-69h]
  __int128 v56; // [rsp+50h] [rbp-59h]
  __int128 v57; // [rsp+60h] [rbp-49h]
  __int128 v58; // [rsp+70h] [rbp-39h]
  __int128 v59; // [rsp+80h] [rbp-29h]
  __int128 v60; // [rsp+90h] [rbp-19h]
  __int64 v61; // [rsp+A0h] [rbp-9h]
  unsigned int v63; // [rsp+118h] [rbp+6Fh]
  __int64 v64; // [rsp+120h] [rbp+77h] BYREF
  __int64 v65; // [rsp+128h] [rbp+7Fh]

  v64 = 0LL;
  memset_0(&v54, 0, 0x78uLL);
  v2 = (unsigned __int64 *)*((_QWORD *)a1 + 1);
  v53 = 0LL;
  v3 = *v2;
  v4 = ((*v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = a1[8];
  v63 = v5;
  v65 = 0LL;
  v6 = v4 << 25 >> 16;
  if ( v5 == 256 )
  {
    PrototypePteDirect = MiMakePrototypePteDirect(*((_QWORD *)a1 + 3));
  }
  else
  {
    PrototypePteDirect = 32 * (v5 & 0x1F | 0xFFFFFFFFF8000020uLL);
    if ( qword_140E2DD00 )
    {
      if ( (qword_140E2DD00 & PrototypePteDirect) != 0 )
      {
        PrototypePteDirect |= 0x10uLL;
      }
      else
      {
        PrototypePteDirect |= qword_140E2DD00;
      }
    }
  }
  *(_QWORD *)v4 = PrototypePteDirect;
  v8 = ((v6 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  result = 0xFFFFF6FB7DBEDF68uLL;
  if ( v8 != 0xFFFFF6FB7DBEDF68uLL )
  {
    v10 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v8) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    if ( (*(_DWORD *)(v10 + 36) & 0x4000000) != 0 )
    {
      v12 = HIDWORD(*(_QWORD *)v10);
    }
    else
    {
      v12 = *(_QWORD *)(v10 + 16) >> 16;
    }
    v13 = (unsigned int)(v12 + 1);
    if ( (*(_DWORD *)(v10 + 36) & 0x4000000) != 0 )
    {
      result = (v13 << 32) ^ ((v13 << 32) ^ *(_QWORD *)v10) & 0xFFFFFC00FFFFFFFFuLL;
      *(_QWORD *)v10 = result;
    }
    else
    {
      result = (v13 << 16) ^ ((v13 << 16) ^ *(_QWORD *)(v10 + 16)) & 0xFFFFFFFFFC00FFFFuLL;
      *(_QWORD *)(v10 + 16) = result;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v14 = *((_QWORD *)a1 + 8);
  if ( v14 )
  {
    v15 = 0;
    v16 = *(_DWORD *)(v14 + 48);
    v17 = *(unsigned int *)(v14 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 32) << 32);
    v18 = *(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32);
    if ( MiVadPageSizes[(v16 >> 19) & 3] == 16 )
    {
      v52 = v3 & 0xFFFFFFFFFFFF0000uLL;
      *((_QWORD *)&v53 + 1) = 0x10000LL;
      *(_QWORD *)&v53 = v52;
      result = v52 >> 12;
      if ( v52 >> 12 >= v17 )
      {
        result = (v52 + 0xFFFF) >> 12;
        if ( result <= v18 )
        {
          v23 = 0LL;
          LOWORD(v54) = 2;
          v24 = 0LL;
          v55 = 1uLL;
          v21 = &v53;
          v25 = 0LL;
          *((_QWORD *)&v54 + 1) = &v53;
          v22 = 16LL;
          *(_QWORD *)&v56 = 0LL;
          v26 = 0LL;
LABEL_23:
          v27 = 0xFFFFF6FB7DBED000uLL;
          while ( 1 )
          {
            v28 = ((v24 << 12) + *(_QWORD *)&v21[v23]) & 0xFFFFFFFFFFFFF000uLL;
            v29 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            if ( v26 )
            {
              result = v25 + 4096;
              if ( v28 != v25 + 4096 || ((v28 >> 9) & 0xFF8) == 0 )
              {
                goto LABEL_51;
              }
            }
            v30 = *(_QWORD *)v29;
            if ( v29 >= v27
              && v29 <= 0xFFFFF6FB7DBED7F8uLL
              && (v30 & 1) != 0
              && ((v30 & 0x42) == 0 || (v30 & 0x20) == 0) )
            {
              v41 = MiPteHasShadow();
              if ( v41 )
              {
                KernelWaitTime = v41[2].KernelWaitTime;
                if ( KernelWaitTime )
                {
                  v44 = *(_QWORD *)(KernelWaitTime + 8 * ((v29 >> 3) & 0x1FF));
                  if ( (v44 & 0x20) != 0 )
                  {
                    v42 |= 0x20uLL;
                  }
                  v30 = v42 | 0x42;
                  if ( (v44 & 0x42) == 0 )
                  {
                    v30 = v42;
                  }
                }
              }
            }
            if ( !v30 )
            {
              result = MiGetProtoPteAddress(v14, v28 >> 12, 12, &v64);
              v31 = result;
              if ( !result )
              {
                goto LABEL_51;
              }
              v32 = *(_QWORD **)(v14 + 120);
              if ( (__int64)v32 < 0 )
              {
                result = (unsigned __int64)(*v32 - 1LL) >> 12;
                if ( (v28 >> 12)
                   - (*(unsigned int *)(v14 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 32) << 32)) > result )
                {
                  goto LABEL_51;
                }
              }
              v33 = (__int64)((v29 << 25) - v65) >> 16;
              if ( v63 == 256 )
              {
                v34 = MiMakePrototypePteDirect(v31);
              }
              else
              {
                v34 = 32 * (v63 & 0x1F | 0xFFFFFFFFF8000020uLL);
                if ( qword_140E2DD00 )
                {
                  if ( (qword_140E2DD00 & v34) != 0 )
                  {
                    v34 |= 0x10uLL;
                  }
                  else
                  {
                    v34 |= qword_140E2DD00;
                  }
                }
              }
              *(_QWORD *)v29 = v34;
              v35 = ((v33 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
              if ( v35 != 0xFFFFF6FB7DBEDF68uLL )
              {
                v36 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v35) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
                v37 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 24), 0x3FuLL) )
                {
                  do
                  {
                    if ( (++v37 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v37);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(__int64 *)(v36 + 24) < 0 );
                }
                if ( (*(_DWORD *)(v36 + 36) & 0x4000000) != 0 )
                {
                  v38 = HIDWORD(*(_QWORD *)v36);
                }
                else
                {
                  v38 = *(_QWORD *)(v36 + 16) >> 16;
                }
                v39 = (unsigned int)(v38 + 1);
                if ( (*(_DWORD *)(v36 + 36) & 0x4000000) != 0 )
                {
                  *(_QWORD *)v36 = (v39 << 32) ^ ((v39 << 32) ^ *(_QWORD *)v36) & 0xFFFFFC00FFFFFFFFuLL;
                }
                else
                {
                  *(_QWORD *)(v36 + 16) = (v39 << 16) ^ ((v39 << 16) ^ *(_QWORD *)(v36 + 16)) & 0xFFFFFFFFFC00FFFFuLL;
                }
                _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              v27 = 0xFFFFF6FB7DBED000uLL;
            }
            v21 = (__int128 *)*((_QWORD *)&v54 + 1);
            v23 = *((_QWORD *)&v55 + 1);
            v24 = v56 + 1;
            *(_QWORD *)&v56 = v24;
            result = 2LL * *((_QWORD *)&v55 + 1);
            if ( v24 != ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)&v54 + 1) + 16LL * *((_QWORD *)&v55 + 1)) & 0xFFF)
                       + *(_QWORD *)(*((_QWORD *)&v54 + 1) + 16LL * *((_QWORD *)&v55 + 1) + 8)
                       + 4095LL) >> 12 )
            {
              goto LABEL_48;
            }
            v23 = *((_QWORD *)&v55 + 1) + 1LL;
            v24 = 0LL;
            *((_QWORD *)&v55 + 1) = v23;
            *(_QWORD *)&v56 = 0LL;
            v40 = v23 == (_QWORD)v55;
            if ( v23 < (unsigned __int64)v55 )
            {
              break;
            }
LABEL_49:
            if ( !v40 )
            {
              ++v26;
              v25 = v28;
              if ( v26 < v22 )
              {
                continue;
              }
            }
            goto LABEL_51;
          }
          result = 2 * v23;
          if ( !*(_QWORD *)(*((_QWORD *)&v54 + 1) + 16 * v23 + 8) )
          {
            goto LABEL_51;
          }
LABEL_48:
          v40 = v23 == (_QWORD)v55;
          goto LABEL_49;
        }
      }
    }
    else
    {
      result = *a1;
      if ( (result & 2) != 0 )
      {
        result = *((_QWORD *)a1 + 7);
        v22 = 512LL;
        v48 = v18 - (v3 >> 12) + 1;
        v49 = *(_OWORD *)(result + 16);
        v54 = *(_OWORD *)result;
        v21 = (__int128 *)*((_QWORD *)&v54 + 1);
        v55 = v49;
        v23 = *((_QWORD *)&v49 + 1);
        v50 = *(_OWORD *)(result + 48);
        v56 = *(_OWORD *)(result + 32);
        v24 = v56;
        v57 = v50;
        v51 = *(_OWORD *)(result + 80);
        v58 = *(_OWORD *)(result + 64);
        v59 = v51;
        v61 = *(_QWORD *)(result + 112);
        v60 = *(_OWORD *)(result + 96);
        if ( v48 < 0x200 )
        {
          v22 = v48;
        }
      }
      else
      {
        if ( (v16 & 0x70) == 0x20 )
        {
          return result;
        }
        v19 = 8LL;
        *(_QWORD *)&v53 = v3 & 0xFFFFFFFFFFFFF000uLL;
        v20 = *(_QWORD *)(v14 + 120);
        if ( v20 >= 0 )
        {
          v45 = *(_QWORD *)(v14 + 120) & 0xFFFLL;
          if ( (v20 & 0xFFF) != 0 && v45 + (((unsigned __int64)v20 >> 12) & 0x7FFFFFFFFFFFFLL) - 1 == v3 >> 12 )
          {
            v46 = *(__int64 **)(v14 + 72);
            if ( v46 )
            {
              v47 = *v46;
              if ( *(_QWORD *)(*v46 + 64) )
              {
                if ( (*(_DWORD *)(v47 + 56) & 0x20) == 0 && (*(_BYTE *)(v47 + 62) & 0xC) == 4 )
                {
                  v19 = 2 * v45;
                  v15 = 1;
                  if ( (unsigned __int64)(2 * v45) > 0x80 )
                  {
                    v19 = 128LL;
                  }
                }
              }
            }
          }
        }
        v21 = &v53;
        LOWORD(v54) = 2;
        *((_QWORD *)&v54 + 1) = &v53;
        *(_QWORD *)&v55 = 1LL;
        v22 = v18 - (v3 >> 12) + 1;
        if ( v19 <= v22 )
        {
          v22 = v19;
        }
        v23 = 0LL;
        *((_QWORD *)&v55 + 1) = 0LL;
        result = v22 << 12;
        v24 = 0LL;
        *((_QWORD *)&v53 + 1) = v22 << 12;
        *(_QWORD *)&v56 = 0LL;
      }
      v25 = 0LL;
      v26 = 0LL;
      if ( v22 )
      {
        goto LABEL_23;
      }
LABEL_51:
      if ( v15 )
      {
        result = *a1;
        *a1 = result ^ (result ^ ((_DWORD)v26 << 10)) & 0x3FC00;
      }
    }
  }
  return result;
}
