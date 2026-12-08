/*
 * XREFs of MiLockStandbyLookasidePage
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAcquirePageListLock
 *     MiFindSuitableLookasideReplacement
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToChannel
 *     MiPageToNode
 */

__int64 __fastcall MiLockStandbyLookasidePage(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int Number; // ebx
  __int64 v4; // r15
  unsigned int i; // edi
  __int64 v6; // r14
  ULONG_PTR v7; // rsi
  unsigned __int64 v8; // r13
  unsigned int v9; // r12d
  __int64 v10; // r12
  unsigned __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rcx
  int v15; // ecx
  char *v16; // rax
  int j; // edx
  int v18; // r8d
  unsigned int v19; // ebx
  unsigned __int8 v20; // r11
  int v21; // r9d
  __int64 v22; // r10
  int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 *v26; // rdx
  __int64 v27; // rdx
  _QWORD *v28; // r14
  unsigned int v29; // ebx
  _QWORD *v30; // rcx
  ULONG_PTR v31; // r10
  __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // r15
  __int64 v35; // r15
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // r9
  char v38; // r8d^2
  char v39; // r8d^2
  int v40; // eax
  unsigned __int8 v41; // cl
  __int64 v42; // [rsp+30h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-A8h]
  unsigned int v45; // [rsp+68h] [rbp-90h]
  __int128 v46; // [rsp+70h] [rbp-88h]
  int v47; // [rsp+100h] [rbp+8h]
  int v49; // [rsp+110h] [rbp+18h]
  int v50; // [rsp+110h] [rbp+18h]
  unsigned __int8 v51; // [rsp+110h] [rbp+18h]
  int v52; // [rsp+118h] [rbp+20h]
  int v53; // [rsp+118h] [rbp+20h]

  Number = KeGetPcr()->Prcb.Number;
  v49 = 0;
  v52 = 0;
  v43 = a1 + 88LL * a3 + 3264;
  v4 = ((unsigned __int64)a3 << 9) + a1;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x40 )
  {
    Number &= 0x3Fu;
  }
  else if ( 0x40 / (unsigned int)KeNumberProcessors_0 > 1 )
  {
    Number *= 0x40 / (unsigned int)KeNumberProcessors_0;
  }
  for ( i = 0; i < 0x40; ++i )
  {
    v6 = 8LL * Number;
    v7 = *(_QWORD *)(v6 + v4 + 7744);
    if ( v7 == -1LL )
    {
      goto LABEL_7;
    }
    v8 = 48 * v7 - 0x220000000000LL;
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    v10 = 48 * v7;
    if ( *(_QWORD *)(v6 + v4 + 7744) == v7 )
    {
      if ( byte_140E3CC66 )
      {
        v11 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v7) >> 4)) >> 9;
        if ( !*(_BYTE *)(qword_140E3D2C0 + 2 * v11) )
        {
          v47 = 9;
          v12 = 9;
LABEL_14:
          if ( (unsigned int)MiAcquirePageListLock(v43, v8, v12, v49, (__int64)a2) )
          {
            v53 = *a2;
            v46 = 0LL;
            if ( v7 < qword_140E35C80 || v7 >= qword_140E35C80 + 2048 )
            {
              v13 = *(_QWORD *)(v10 - 0x21FFFFFFFFF0LL);
              if ( (v13 & 0x400) != 0 )
              {
                if ( (v13 & 8) == 0 )
                {
                  return v7;
                }
              }
              else if ( (v13 & 0x8000000) == 0 )
              {
                return v7;
              }
            }
            v44 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
            v15 = dword_140E2DC44;
            if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
              || (v16 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v7 < *(_QWORD *)v16)
              || dword_140E2DC40 != dword_140E2DC44 && v7 >= *((_QWORD *)v16 + 2) )
            {
              for ( j = 0; ; j = v18 + 1 )
              {
                while ( 1 )
                {
                  if ( v15 < j )
                  {
                    KeBugCheckEx(0x1Au, 0x5180uLL, v7, 0LL, 0LL);
                  }
                  v18 = (j + v15) >> 1;
                  v16 = (char *)qword_140E2DCA0 + 16 * v18;
                  if ( v7 >= *(_QWORD *)v16 )
                  {
                    break;
                  }
                  if ( !v18 )
                  {
                    KeBugCheckEx(0x1Au, 0x5180uLL, v7, (ULONG_PTR)v16, 0LL);
                  }
                  v15 = v18 - 1;
                }
                if ( v18 == dword_140E2DC44 || v7 < *((_QWORD *)v16 + 2) )
                {
                  break;
                }
              }
              dword_140E2DC40 = (j + v15) >> 1;
            }
            v45 = *((_DWORD *)v16 + 2);
            v50 = *(_DWORD *)(v8 + 32);
            if ( (v50 & 0x8000000) != 0 )
            {
              if ( v8 < 0xFFFFDE0000000000uLL
                || v8 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
                || MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4)) )
              {
                v19 = 5;
              }
              else
              {
                if ( (v39 & 7) == 6 || (unsigned int)MiGetPfnSlabType(v8) != 9 )
                {
                  goto LABEL_30;
                }
                v19 = 5;
              }
            }
            else
            {
LABEL_30:
              v19 = HIBYTE(v50) & 7;
            }
            if ( qword_140E2DCA8 )
            {
              v20 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4));
            }
            else
            {
              v20 = 0;
            }
            v21 = v47;
            v51 = v20;
            if ( v47 < 9 )
            {
              if ( v47 == 8 )
              {
                BYTE8(v46) = *(_BYTE *)(qword_140E3D2C0
                                      + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v7) >> 4)) >> 9)
                                      + 1) & 0x7F;
              }
              else
              {
                BYTE8(v46) = 0;
              }
              v22 = v19;
            }
            else
            {
              v22 = v19;
            }
            v23 = 0;
            v24 = v44;
            v25 = 57216LL * v45;
            v26 = (__int64 *)(v44 + 16);
            v42 = v22;
            while ( 2 )
            {
              if ( v23 )
              {
                if ( v23 == 1 )
                {
                  v28 = (_QWORD *)(v24 + (v22 << 9) + 11840);
                }
                else
                {
                  v27 = *v26;
                  if ( v21 < 9 )
                  {
                    v41 = 0;
                    if ( v21 == 8 )
                    {
                      v41 = BYTE8(v46);
                    }
                    v28 = (_QWORD *)(*(_QWORD *)(v25 + 232LL * v21 + v27 + 15760) + ((v22 + 8LL * v41) << 9));
                  }
                  else
                  {
                    v28 = (_QWORD *)(v27 + v25 + ((v22 + 8LL * v20 + 13) << 9));
                  }
                }
              }
              else
              {
                v28 = (_QWORD *)(v24 + (v22 << 9) + 7744);
              }
              v29 = 0;
              v30 = v28;
              while ( *v30 != v7 )
              {
                ++v29;
                ++v30;
                if ( v29 >= 0x40 )
                {
                  if ( v29 == 64 )
                  {
                    goto LABEL_44;
                  }
                  break;
                }
              }
              if ( !(unsigned int)MiFindSuitableLookasideReplacement(v23, v28, v29, v8, v53) )
              {
                v31 = v28[v29];
                v28[v29] = -1LL;
                if ( v31 != -1LL && (v31 < qword_140E35C80 || v31 >= qword_140E35C80 + 2048) )
                {
                  v32 = 6 * v31;
                  v33 = *(_QWORD *)(48 * v31 - 0x21FFFFFFFFF0LL);
                  v34 = -9LL;
                  if ( (v33 & 0x400) == 0 )
                  {
                    v34 = -134217729LL;
                  }
                  v35 = v33 & v34;
                  v36 = 48 * v31 - 0x220000000000LL;
                  if ( v31 < qword_140E35C80 || v31 >= qword_140E35C80 + 2048 )
                  {
                    MiGetPfnSlabType(48 * v31 - 0x220000000000LL);
                  }
                  MiPageToNode(v31);
                  v37 = 0xFFFFDE0000000000uLL;
                  if ( (*(_DWORD *)(8 * v32 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
                    && v36 >= 0xFFFFDE0000000000uLL
                    && v36 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
                    && !MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v36 + 0x220000000000LL) >> 4))
                    && (v38 & 7) != 6 )
                  {
                    MiGetPfnSlabType(8 * v32 - 0x220000000000LL);
                  }
                  if ( qword_140E2DCA8 )
                  {
                    MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v36 - v37) >> 4));
                  }
                  *(_QWORD *)(8 * v32 - 0x21FFFFFFFFF0LL) = v35;
                }
              }
              v25 = 57216LL * v45;
              v20 = v51;
              v22 = v42;
              v21 = v47;
LABEL_44:
              if ( ++v23 < 3 )
              {
                v24 = v44;
                v26 = (__int64 *)(v44 + 16);
                continue;
              }
              return v7;
            }
          }
          v40 = v49;
          if ( ++v52 == 8 )
          {
            v40 = 1;
          }
          v49 = v40;
          goto LABEL_91;
        }
        v12 = *(unsigned __int8 *)(qword_140E3D2C0 + 2 * v11) - 1;
      }
      else
      {
        v12 = 9;
      }
      v47 = v12;
      goto LABEL_14;
    }
LABEL_91:
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    --i;
    LOBYTE(Number) = Number - 1;
LABEL_7:
    Number = ((_BYTE)Number + 1) & 0x3F;
  }
  return -1LL;
}
