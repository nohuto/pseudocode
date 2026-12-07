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
  unsigned __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int8 v21; // r11
  int v22; // r9d
  __int64 v23; // r10
  int v24; // edi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 *v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // r14
  unsigned int v30; // ebx
  _QWORD *v31; // rcx
  ULONG_PTR v32; // r10
  __int64 v33; // r14
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // r15
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // r9
  char v39; // r8d^2
  char v40; // r8d^2
  int v41; // eax
  unsigned __int8 v42; // cl
  __int64 v43; // [rsp+30h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-A8h]
  unsigned int v46; // [rsp+68h] [rbp-90h]
  __int128 v47; // [rsp+70h] [rbp-88h]
  int v48; // [rsp+100h] [rbp+8h]
  int v50; // [rsp+110h] [rbp+18h]
  int v51; // [rsp+110h] [rbp+18h]
  unsigned __int8 v52; // [rsp+110h] [rbp+18h]
  int v53; // [rsp+118h] [rbp+20h]
  int v54; // [rsp+118h] [rbp+20h]

  Number = KeGetPcr()->Prcb.Number;
  v50 = 0;
  v53 = 0;
  v44 = a1 + 88LL * a3 + 3264;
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
          v48 = 9;
          v12 = 9;
LABEL_14:
          if ( (unsigned int)MiAcquirePageListLock(v44, v8, v12, v50, (__int64)a2) )
          {
            v54 = *a2;
            v47 = 0LL;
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
            v45 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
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
            v46 = *((_DWORD *)v16 + 2);
            v51 = *(_DWORD *)(v8 + 32);
            v19 = 0xFFFFDE0000000030uLL;
            if ( (v51 & 0x8000000) != 0 )
            {
              if ( v8 < 0xFFFFDE0000000000uLL
                || v8 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
                || MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4), 0xFFFFDE0000000030uLL) )
              {
                v20 = 5;
              }
              else
              {
                if ( (v40 & 7) == 6 || (unsigned int)MiGetPfnSlabType(v8) != 9 )
                {
                  goto LABEL_30;
                }
                v20 = 5;
              }
            }
            else
            {
LABEL_30:
              v20 = HIBYTE(v51) & 7;
            }
            if ( qword_140E2DCA8 )
            {
              v21 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4), v19);
            }
            else
            {
              v21 = 0;
            }
            v22 = v48;
            v52 = v21;
            if ( v48 < 9 )
            {
              if ( v48 == 8 )
              {
                BYTE8(v47) = *(_BYTE *)(qword_140E3D2C0
                                      + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v7) >> 4)) >> 9)
                                      + 1) & 0x7F;
              }
              else
              {
                BYTE8(v47) = 0;
              }
              v23 = v20;
            }
            else
            {
              v23 = v20;
            }
            v24 = 0;
            v25 = v45;
            v26 = 57216LL * v46;
            v27 = (__int64 *)(v45 + 16);
            v43 = v23;
            while ( 2 )
            {
              if ( v24 )
              {
                if ( v24 == 1 )
                {
                  v29 = (_QWORD *)(v25 + (v23 << 9) + 11840);
                }
                else
                {
                  v28 = *v27;
                  if ( v22 < 9 )
                  {
                    v42 = 0;
                    if ( v22 == 8 )
                    {
                      v42 = BYTE8(v47);
                    }
                    v29 = (_QWORD *)(*(_QWORD *)(v26 + 232LL * v22 + v28 + 15760) + ((v23 + 8LL * v42) << 9));
                  }
                  else
                  {
                    v29 = (_QWORD *)(v28 + v26 + ((v23 + 8LL * v21 + 13) << 9));
                  }
                }
              }
              else
              {
                v29 = (_QWORD *)(v25 + (v23 << 9) + 7744);
              }
              v30 = 0;
              v31 = v29;
              while ( *v31 != v7 )
              {
                ++v30;
                ++v31;
                if ( v30 >= 0x40 )
                {
                  if ( v30 == 64 )
                  {
                    goto LABEL_44;
                  }
                  break;
                }
              }
              if ( !(unsigned int)MiFindSuitableLookasideReplacement(v24, v29, v30, v8, v54) )
              {
                v32 = v29[v30];
                v29[v30] = -1LL;
                if ( v32 != -1LL && (v32 < qword_140E35C80 || v32 >= qword_140E35C80 + 2048) )
                {
                  v33 = 6 * v32;
                  v34 = *(_QWORD *)(48 * v32 - 0x21FFFFFFFFF0LL);
                  v35 = -9LL;
                  if ( (v34 & 0x400) == 0 )
                  {
                    v35 = -134217729LL;
                  }
                  v36 = v34 & v35;
                  v37 = 48 * v32 - 0x220000000000LL;
                  if ( v32 < qword_140E35C80 || v32 >= qword_140E35C80 + 2048 )
                  {
                    MiGetPfnSlabType(48 * v32 - 0x220000000000LL);
                  }
                  MiPageToNode(v32);
                  v38 = 0xFFFFDE0000000000uLL;
                  if ( (*(_DWORD *)(8 * v33 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
                    && v37 >= 0xFFFFDE0000000000uLL
                    && v37 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
                    && !MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v37 + 0x220000000000LL) >> 4))
                    && (v39 & 7) != 6 )
                  {
                    MiGetPfnSlabType(8 * v33 - 0x220000000000LL);
                  }
                  if ( qword_140E2DCA8 )
                  {
                    MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v37 - v38) >> 4));
                  }
                  *(_QWORD *)(8 * v33 - 0x21FFFFFFFFF0LL) = v36;
                }
              }
              v26 = 57216LL * v46;
              v21 = v52;
              v23 = v43;
              v22 = v48;
LABEL_44:
              if ( ++v24 < 3 )
              {
                v25 = v45;
                v27 = (__int64 *)(v45 + 16);
                continue;
              }
              return v7;
            }
          }
          v41 = v50;
          if ( ++v53 == 8 )
          {
            v41 = 1;
          }
          v50 = v41;
          goto LABEL_91;
        }
        v12 = *(unsigned __int8 *)(qword_140E3D2C0 + 2 * v11) - 1;
      }
      else
      {
        v12 = 9;
      }
      v48 = v12;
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
