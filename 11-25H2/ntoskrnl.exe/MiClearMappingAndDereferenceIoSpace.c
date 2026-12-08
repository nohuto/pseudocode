/*
 * XREFs of MiClearMappingAndDereferenceIoSpace
 * Callers:
 *     MiFillSystemPtes
 *     MiUnmapContiguousMemory
 *     MmMapMdl
 *     MmUnmapLockedPages
 * Callees:
 *     __security_check_cookie
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDereferenceIoPages
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiRewritePteWithLockBit
 *     MiVaIsUltra
 *     MiZeroAndFlushGoodCitizen
 */

void __fastcall MiClearMappingAndDereferenceIoSpace(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rsi
  int v7; // eax
  int v8; // r12d
  BOOL IsUltra; // eax
  void *v10; // r11
  ULONG_PTR DemandZeroPte; // rbx
  _KPROCESS *v12; // r11
  _QWORD *v13; // r10
  unsigned int v14; // r9d
  unsigned __int64 v15; // rtt
  __int64 v16; // rbp
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdi
  int v20; // r13d
  __int64 v21; // rax
  char *v22; // rcx
  char v23; // r15
  _QWORD *v24; // r12
  unsigned __int64 v25; // rsi
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 *v31; // rsi
  __int64 v32; // rcx
  unsigned int v33; // [rsp+30h] [rbp-188h]
  __int64 v34; // [rsp+38h] [rbp-180h]
  _QWORD *v35; // [rsp+40h] [rbp-178h]
  char *v36; // [rsp+48h] [rbp-170h]
  __int64 v37; // [rsp+50h] [rbp-168h]
  unsigned __int64 v38; // [rsp+58h] [rbp-160h]
  __int64 v39; // [rsp+60h] [rbp-158h]
  unsigned __int64 v40; // [rsp+68h] [rbp-150h]
  __int64 v41; // [rsp+70h] [rbp-148h]
  _QWORD v42[32]; // [rsp+80h] [rbp-138h] BYREF

  v4 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v5 = 1LL;
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v39 = 1LL;
  v7 = MI_IS_PHYSICAL_ADDRESS(a1);
  v8 = v7;
  if ( v7 > 0 )
  {
    v32 = (unsigned int)v7;
    do
    {
      v5 <<= 9;
      v6 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v32;
    }
    while ( v32 );
    v39 = v5;
  }
  IsUltra = MiVaIsUltra(a1);
  v10 = 0LL;
  if ( !IsUltra )
  {
    v10 = &unk_140E38380;
  }
  v34 = (__int64)v10;
  DemandZeroPte = MiMakeDemandZeroPte(16);
  v38 = v4;
  v13 = 0LL;
  v40 = a2 % v5;
  v14 = 0;
  v35 = 0LL;
  v15 = a2;
  LODWORD(v16) = 0;
  v33 = 0;
  v17 = v5;
  v18 = v4;
  v37 = v5;
  v19 = v6;
  v20 = v8;
  v21 = 8 * (v15 / v5);
  v41 = v21;
  v22 = (char *)(v6 + v21);
  v36 = (char *)(v6 + v21);
  if ( v8 < 1 )
  {
    goto LABEL_5;
  }
  v38 = v4;
  v37 = v5;
  if ( !v12 )
  {
    goto LABEL_5;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v23 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v12);
  }
  else
  {
    v23 = MiLockWorkingSetShared(v12);
  }
  v17 = v39;
  v18 = v4;
  v21 = v41;
  v13 = 0LL;
  v22 = v36;
  v14 = 0;
  v12 = (_KPROCESS *)v34;
  v37 = v39;
  v38 = v4;
  while ( 1 )
  {
    if ( v19 < (unsigned __int64)v22 )
    {
      v38 = ((v17 * (((unsigned __int64)(v21 - 1) >> 3) + 1)) << 12) + v18;
      while ( v20 >= 1 && v12 )
      {
        if ( v13 )
        {
          if ( (v19 & 0xFFF) != 0 )
          {
            break;
          }
          MiZeroAndFlushGoodCitizen((__int64)v12, v13, v23, v14, 1);
          v12 = (_KPROCESS *)v34;
          v33 = 0;
        }
        v24 = (_QWORD *)(((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v35 = v24;
        MiLockNestedPageTable((__int64)v12, (ULONG_PTR)v24);
        v22 = v36;
LABEL_10:
        if ( *(_QWORD *)v19 )
        {
          v25 = (*(_QWORD *)v19 >> 12) & 0xFFFFFFFFFFLL;
          if ( v20 >= 1 )
          {
            MiRewritePteWithLockBit(v34, 0, (volatile __int64 *)v19, DemandZeroPte);
            v26 = ++v33;
          }
          else
          {
            v26 = v33;
            *(_QWORD *)v19 = CLFS_LSN_NULL_EXT;
          }
          if ( v25 > qword_140E2DE60 || ((*(_QWORD *)(48 * v25 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
          {
            if ( (_DWORD)v16 && (v30 = v42[2 * (unsigned int)(v16 - 1) + 1], v30 == v25) )
            {
              v42[2 * (unsigned int)(v16 - 1) + 1] = v37 + v30;
            }
            else
            {
              v27 = 2LL * (unsigned int)v16;
              LODWORD(v16) = v16 + 1;
              v42[v27] = v25;
              v42[v27 + 1] = v25 + v37;
              if ( (_DWORD)v16 == 16 )
              {
                if ( v20 >= 1 && v34 && v26 )
                {
                  MiZeroAndFlushGoodCitizen(v34, v24, v23, v26, 1);
                  v24 = 0LL;
                  v33 = 0;
                  v35 = 0LL;
                }
                v31 = v42;
                v16 = 16LL;
                do
                {
                  MiDereferenceIoPages(1, *v31, v31[1] - *v31);
                  v31 += 2;
                  --v16;
                }
                while ( v16 );
              }
            }
          }
          v22 = v36;
        }
        v12 = (_KPROCESS *)v34;
        v19 += 8LL;
        if ( v19 >= (unsigned __int64)v22 )
        {
          goto LABEL_19;
        }
        v13 = v35;
        v14 = v33;
      }
      v24 = v35;
      goto LABEL_10;
    }
    v24 = 0LL;
LABEL_19:
    v12 = (_KPROCESS *)v34;
    if ( v20 >= 1 && v34 )
    {
      MiZeroAndFlushGoodCitizen(v34, v24, v23, v33, 0);
      v12 = (_KPROCESS *)v34;
    }
    if ( !v40 )
    {
      break;
    }
    v17 = 1LL;
    v37 = 1LL;
    v20 = 0;
    v19 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v13 = 0LL;
    v21 = 8 * v40;
    v35 = 0LL;
    v14 = 0;
    v40 = 0LL;
    v18 = v38;
    v22 = (char *)(v21 + v19);
    v36 = (char *)(v21 + v19);
    v33 = 0;
LABEL_5:
    v23 = 17;
  }
  v28 = (unsigned int)v16;
  if ( (_DWORD)v16 )
  {
    v29 = v42;
    do
    {
      MiDereferenceIoPages(1, *v29, v29[1] - *v29);
      v29 += 2;
      --v28;
    }
    while ( v28 );
  }
}
