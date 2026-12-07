/*
 * XREFs of MiReleasePteMappings
 * Callers:
 *     MiEmptyPteBins
 *     MiInsertCachedPte
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiReleaseLargePdeMappings
 *     MiReturnSystemPtes
 *     MiReturnSystemVa
 *     MiTbFlushListPromoteThreshold
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiVaToFlushVm
 *     RtlInterlockedSetClearRunEx
 */

__int64 __fastcall MiReleasePteMappings(__int64 a1, _QWORD *a2, BOOL a3, int a4)
{
  int v8; // ecx
  unsigned int v9; // r13d
  ULONG_PTR v10; // r14
  unsigned __int64 v11; // rax
  int v12; // r10d
  unsigned __int64 v13; // r12
  ULONG_PTR v14; // rax
  unsigned __int64 v15; // rtt
  ULONG_PTR BugCheckParameter4; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  ULONG_PTR v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  ULONG_PTR v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r11
  ULONG_PTR v35; // rdx
  __int64 v36; // r9
  ULONG_PTR v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  ULONG_PTR j; // rcx
  ULONG_PTR v41; // r10
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // rdx
  volatile signed __int32 *v44; // r11
  unsigned int v45; // eax
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // rbx
  __int64 v48; // r13
  unsigned __int64 v49; // r12
  int v50; // edi
  char v51; // r11
  unsigned __int64 v52; // rsi
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r9
  unsigned __int64 v57; // rax
  __int64 v58; // rax
  bool k; // zf
  bool i; // zf
  __int64 v61; // r11
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rbx
  char *v64; // rax
  char *v65; // rdx
  int v66; // eax
  int v67; // ecx
  __int64 v68; // rdx
  __int64 v69; // r8
  unsigned __int64 v70; // rax
  unsigned int v71; // eax
  signed __int32 v72[8]; // [rsp+0h] [rbp-100h] BYREF
  int v73; // [rsp+30h] [rbp-D0h]
  int v74; // [rsp+34h] [rbp-CCh]
  int v75; // [rsp+38h] [rbp-C8h]
  int v76; // [rsp+3Ch] [rbp-C4h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v78; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v79; // [rsp+50h] [rbp-B0h]
  ULONG_PTR v80; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v81; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v82; // [rsp+68h] [rbp-98h]
  char *v83; // [rsp+80h] [rbp-80h] BYREF
  int v84; // [rsp+88h] [rbp-78h]
  int v85; // [rsp+8Ch] [rbp-74h]
  unsigned int v86; // [rsp+90h] [rbp-70h]
  int v87; // [rsp+94h] [rbp-6Ch]
  bool v88; // [rsp+98h] [rbp-68h]
  __int16 v89; // [rsp+99h] [rbp-67h]
  int v90; // [rsp+9Ch] [rbp-64h]
  __int64 v91; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+A8h] [rbp-58h]

  memset_0(&v83, 0, 0xC8uLL);
  if ( a4 != 2 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0LL;
    v11 = *a2 >> 16;
    v77 = 0LL;
    v73 = 0;
    if ( a3 )
    {
      _InterlockedOr(v72, 0);
      v8 = KiTbFlushTimeStamp;
    }
    else
    {
      v9 = 1;
      v73 = 1;
    }
    v75 = v8;
    v12 = 0;
    v13 = 16LL;
    if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      v12 = a4;
      v13 = 1LL;
    }
    v74 = v12;
    v15 = v11;
    v14 = v11 / v13;
    v81 = v13;
    v82 = v15 / v13;
    while ( 1 )
    {
      if ( v9 >= 2 )
      {
        return v77;
      }
      BugCheckParameter4 = v14;
      do
      {
        v18 = *(_QWORD *)(a1 + 32);
        v19 = *(_QWORD *)(v18 + 8 * BugCheckParameter4 * v13);
        v20 = v18 + 8 * BugCheckParameter4 * v13;
        if ( (v19 & 2) != 0 )
        {
          v21 = 1LL;
        }
        else
        {
          v31 = *(_QWORD *)(v20 + 8);
          if ( qword_140E2DE00 )
          {
            if ( (v31 & 0x10) != 0 )
            {
              v31 &= ~0x10uLL;
            }
            else
            {
              v31 &= ~qword_140E2DE00;
            }
          }
          v21 = HIDWORD(v31);
        }
        v10 += v21;
        v80 = v10;
        if ( !v19 )
        {
          v79 = 0LL;
LABEL_22:
          v24 = v10 / v13;
          if ( !v12 )
          {
            if ( BugCheckParameter4 >= *(_QWORD *)a1 )
            {
              goto LABEL_43;
            }
            if ( v24 > 1 )
            {
              if ( *(_QWORD *)a1 - BugCheckParameter4 < v24 )
              {
                goto LABEL_43;
              }
              v33 = *(_QWORD *)(a1 + 8);
              v34 = *(_QWORD *)(v33 + 8 * (BugCheckParameter4 >> 6));
              v35 = v33 + 8 * (BugCheckParameter4 >> 6);
              v36 = v33 + 8 * ((v24 + BugCheckParameter4 - 1) >> 6);
              if ( v35 == v36 )
              {
                if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v24) << BugCheckParameter4) & v34) != 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v24) << BugCheckParameter4 )
                {
                  goto LABEL_43;
                }
              }
              else
              {
                for ( i = ((-1LL << BugCheckParameter4) & v34) == -1LL << BugCheckParameter4; ; i = v61 == -1 )
                {
                  if ( !i )
                  {
                    goto LABEL_43;
                  }
                  v61 = *(_QWORD *)(v35 + 8);
                  v35 += 8LL;
                  if ( v35 == v36 )
                  {
                    break;
                  }
                }
                if ( (v61 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v24 + (unsigned __int8)BugCheckParameter4 - 1))) != 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v24 + (unsigned __int8)BugCheckParameter4 - 1) )
                {
LABEL_43:
                  KeBugCheckEx(0xDAu, 0x504uLL, v20, v10, BugCheckParameter4);
                }
              }
              v12 = v74;
            }
            else if ( v24 != 1
                   || !_bittest64(
                         (const signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * (BugCheckParameter4 >> 6)),
                         BugCheckParameter4 & 0x3F) )
            {
              goto LABEL_43;
            }
          }
          if ( v9 )
          {
            if ( v19 && !v12 )
            {
              if ( v19 / v13 >= *(_QWORD *)a1 )
              {
                KeBugCheckEx(0xDAu, 0x505uLL, v20, *(_QWORD *)v20, v19 / v13);
              }
              v37 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v19);
              if ( (v37 & 0xC01) != 0 || (v37 & 0x3E0) != 0 )
              {
                goto LABEL_103;
              }
              if ( v37 )
              {
                v38 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v19);
                if ( qword_140E2DE00 )
                {
                  if ( (v37 & 0x10) != 0 )
                  {
                    v38 = v37 & 0xFFFFFFFFFFFFFFEFuLL;
                  }
                  else
                  {
                    v38 = v37 & ~qword_140E2DE00;
                  }
                }
                v39 = v38 >> 25;
              }
              else
              {
                v39 = 0LL;
              }
              if ( v39 / v13 >= *(_QWORD *)a1 )
              {
LABEL_103:
                KeBugCheckEx(0xDAu, 0x506uLL, v20, *(_QWORD *)v20, v37);
              }
            }
            for ( j = 0LL; j < v10; ++j )
            {
              *(_QWORD *)(v20 + 8 * j) = CLFS_LSN_NULL_EXT;
            }
            if ( v12 )
            {
              if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
              {
                BugCheckParameter4 *= 16LL;
              }
              v25 = 16 * ((((_DWORD)v10 + 511) & 0xFFFFFE00) / v13);
              if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
              {
                v25 = (((_DWORD)v10 + 511) & 0xFFFFFE00) / v13;
              }
              v26 = *(_QWORD *)(a1 + 32) + 8 * BugCheckParameter4;
              _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), -(__int64)v25);
              v27 = v26 << 25;
              v28 = *(unsigned int *)(a1 + 44);
              v29 = (__int64)(v27 + (v25 << 28)) >> 16;
              if ( v12 == 1 )
              {
                v71 = 10;
                if ( (_DWORD)v28 == 8 )
                {
                  v71 = 12;
                }
                v28 = v71;
              }
              MiReturnSystemVa(v27 >> 16, v29, v28);
              goto LABEL_33;
            }
            v41 = BugCheckParameter4 & 0x1F;
            v42 = v10 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), v10);
            v43 = v10 / v13;
            v44 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (BugCheckParameter4 >> 5));
            if ( v41 + v24 > 0x20 )
            {
              if ( (BugCheckParameter4 & 0x1F) != 0 )
              {
                _InterlockedAnd(v44, ~(((1 << (32 - (BugCheckParameter4 & 0x1F))) - 1) << v41));
                v43 = v24 - (32 - (unsigned int)(BugCheckParameter4 & 0x1F));
                ++v44;
              }
              if ( v43 >= 0x20 )
              {
                v62 = v43 >> 5;
                v43 += -32LL * (v43 >> 5);
                do
                {
                  *v44++ = 0;
                  --v62;
                }
                while ( v62 );
              }
              if ( v43 )
              {
                v45 = -1 << v43;
LABEL_71:
                _InterlockedAnd(v44, v45);
              }
            }
            else
            {
              if ( v24 != 32 )
              {
                v45 = ~(((1 << v24) - 1) << v41);
                goto LABEL_71;
              }
              *v44 = 0;
            }
            if ( v42 > 0x200000 )
            {
              v46 = 32LL;
              k = (*(_DWORD *)(a1 + 40) & 1) == 0;
              v47 = 0LL;
              v76 = *(_DWORD *)(a1 + 40) & 1;
              if ( k )
              {
                v46 = 512LL;
              }
              v48 = BugCheckParameter4 & ~(v46 - 1);
              v49 = (~(v46 - 1) & (BugCheckParameter4 + v24 + v46 - 1)) - v48;
              if ( v49 )
              {
                v50 = v76;
                v51 = 64 - v46;
                v78 = 64 - v46;
                do
                {
                  v52 = v47 + v48;
                  if ( v47 + v48 < *(_QWORD *)a1 && *(_QWORD *)a1 - v52 >= v46 )
                  {
                    v53 = *(_QWORD *)(a1 + 8);
                    v54 = *(_QWORD *)(v53 + 8 * (v52 >> 6));
                    v55 = v53 + 8 * (v52 >> 6);
                    v56 = v53 + 8 * ((v52 + v46 - 1) >> 6);
                    if ( v55 == v56 )
                    {
                      v57 = 0xFFFFFFFFFFFFFFFFuLL >> v51 << v52;
LABEL_81:
                      if ( (v57 & v54) == 0 )
                      {
                        if ( (unsigned int)RtlInterlockedSetClearRunEx(a1, v47 + v48, v46) )
                        {
                          v58 = -16LL;
                          if ( !v50 )
                          {
                            v58 = -1LL;
                          }
                          _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v46 * v58);
                          MiReturnSystemPtes(a1, 0, v47 + v48, v46);
                        }
                        v51 = v78;
                      }
                    }
                    else
                    {
                      for ( k = ((-1LL << v52) & v54) == 0; k; k = v54 == 0 )
                      {
                        v54 = *(_QWORD *)(v55 + 8);
                        v55 += 8LL;
                        if ( v55 == v56 )
                        {
                          v57 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v52 + (unsigned __int8)v46 - 1);
                          goto LABEL_81;
                        }
                      }
                    }
                  }
                  v47 += v46;
                }
                while ( v47 < v49 );
                v19 = v79;
              }
              v9 = v73;
              v13 = v81;
              v10 = v80;
            }
LABEL_33:
            v77 += v10;
LABEL_34:
            v12 = v74;
            v10 = 0LL;
            goto LABEL_35;
          }
          v63 = (__int64)(v20 << 25) >> 16;
          if ( !v90 )
          {
            v64 = MiVaToFlushVm(v63);
            v85 = 20;
            v65 = v64;
            v86 = 8;
            v87 = 1;
            v83 = v64;
            v88 = (*((_DWORD *)v64 + 46) & 0x800) != 0;
            if ( (*((_DWORD *)v64 + 46) & 0xF) != 0
              || v64 == (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
            {
              v66 = v86;
              if ( (*((_DWORD *)v65 + 46) & 0xF) == 0 )
              {
                v67 = 1;
                goto LABEL_116;
              }
            }
            else
            {
              v66 = 9;
            }
            v67 = 0;
LABEL_116:
            v84 = v67;
            v89 = 0;
            v86 = v66 & 0xFFFFFFDB;
            v90 = 0;
            v91 = 0LL;
            v92 = 0LL;
          }
          MiInsertTbFlushEntry((__int64)&v83, v63, v10, 0);
          if ( v90 == v85 || (v70 = MiTbFlushListPromoteThreshold((__int64)&v83), v91 + 1 >= v70) )
          {
            if ( !v89 )
            {
              HIBYTE(v89) = (unsigned __int64)MiTbFlushListPromoteThreshold((__int64)&v83) < 0x400;
            }
            MiFlushTbList(&v83, v68, v69);
            _InterlockedOr(v72, 0);
            if ( !MiTbFlushTimeStampMayNeedFlush(v75, KiTbFlushTimeStamp, -1) )
            {
              v10 = 0LL;
              goto LABEL_123;
            }
          }
          goto LABEL_34;
        }
        if ( qword_140E2DE00 )
        {
          if ( (v19 & 0x10) != 0 )
          {
            v19 &= ~0x10uLL;
          }
          else
          {
            v19 &= ~qword_140E2DE00;
          }
        }
        v19 >>= 25;
        v79 = v19;
        if ( !v19 )
        {
          goto LABEL_22;
        }
        v22 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v19);
        if ( (*v22 & 2) != 0 )
        {
          v23 = 1LL;
        }
        else
        {
          v32 = v22[1];
          if ( qword_140E2DE00 )
          {
            if ( (v32 & 0x10) != 0 )
            {
              v32 &= ~0x10uLL;
            }
            else
            {
              v32 &= ~qword_140E2DE00;
            }
          }
          v23 = HIDWORD(v32);
        }
        if ( (v19 + v23) / v13 != BugCheckParameter4 )
        {
          goto LABEL_22;
        }
LABEL_35:
        v30 = v19 % v13;
        BugCheckParameter4 = v19 / v13;
      }
      while ( v19 / v13 );
      if ( v9 )
      {
        goto LABEL_37;
      }
LABEL_123:
      if ( v90 )
      {
        MiFlushTbList(&v83, v30, BugCheckParameter4);
      }
LABEL_37:
      v12 = v74;
      ++v9;
      v14 = v82;
      v73 = v9;
    }
  }
  return MiReleaseLargePdeMappings(a1, a2, a3);
}
