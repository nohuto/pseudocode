/*
 * XREFs of MiFindSuitableLookasideReplacement
 * Callers:
 *     MiLockStandbyLookasidePage
 *     MiReplaceStandbyLookaside
 * Callees:
 *     KeBugCheckEx
 *     MiGetPfnSlabType
 *     MiGetStandbyPageType
 *     MiSearchChannelTable
 */

__int64 __fastcall MiFindSuitableLookasideReplacement(int a1, _QWORD *a2, int a3, __int64 a4, int a5)
{
  unsigned int v5; // r13d
  __int64 v7; // rsi
  int v8; // edi
  int v9; // r11d
  __int64 v10; // r12
  ULONG_PTR v11; // r10
  int v12; // r15d
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  ULONG_PTR v16; // rbx
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  _QWORD *v19; // rcx
  __int64 v20; // rbx
  ULONG_PTR v21; // r8
  unsigned __int64 v22; // r10
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r15
  __int64 v26; // r15
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r11
  int v29; // edx
  ULONG_PTR *v30; // rax
  int i; // r9d
  int v32; // ecx
  ULONG_PTR *v33; // rax
  int v34; // eax
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  ULONG_PTR v41; // rdx
  unsigned __int64 v42; // rbx
  int StandbyPageType; // [rsp+A0h] [rbp+8h]
  __int64 v45; // [rsp+B8h] [rbp+20h]

  v5 = 0;
  v7 = 0LL;
  v45 = 0LL;
  v8 = 0;
  v9 = a1;
  v10 = 0x3FFFFFFFFFLL;
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4);
  if ( a1 )
  {
LABEL_6:
    v12 = 0;
    goto LABEL_7;
  }
  if ( v11 < qword_140E35D80 || v11 >= qword_140E35D80 + 2048 )
  {
    v13 = 16 * ((a4 + 0x220000000000LL) >> 4) - 0x220000000000LL;
    if ( (*(_DWORD *)(v13 + 32) & 0x8000000) != 0 && (unsigned int)MiGetPfnSlabType(v13) == 9 )
    {
      v12 = 2;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v12 = 1;
LABEL_7:
  StandbyPageType = v12;
  v14 = 0LL;
  while ( v14 < 0x10 )
  {
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        ++v14;
        if ( v8 )
        {
          v20 = *(_QWORD *)a4;
        }
        else
        {
          v20 = *(_QWORD *)(a4 + 24);
        }
        v16 = v20 & 0xFFFFFFFFFFLL;
      }
      else
      {
        if ( v8 )
        {
          v37 = ((*(_QWORD *)a4 >> 20) | *(_QWORD *)(a4 + 40) & 0xF80000000000000uLL) >> 20;
          v38 = 8LL * (*(_DWORD *)(a4 + 36) & 0xFFE00000);
        }
        else
        {
          v37 = (unsigned __int64)(*(_DWORD *)(a4 + 36) & 0x1FFFFF) << 19;
          v38 = (*(_QWORD *)(a4 + 24) >> 40) & 0x7FFFFLL;
        }
        v16 = v38 | v37;
        ++v14;
      }
    }
    else
    {
      ++v14;
      if ( v8 )
      {
        v15 = *(_QWORD *)(a4 + 24);
      }
      else
      {
        v15 = *(_QWORD *)a4;
      }
      v16 = v15 & 0xFFFFFFFFFFLL;
      if ( v16 == 0x3FFFFFFFFFLL )
      {
LABEL_67:
        if ( v8 )
        {
          break;
        }
        if ( v7 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v7 = 0LL;
          v45 = 0LL;
        }
        v8 = 1;
        StandbyPageType = v12;
        v16 = v11;
        v14 = 0LL;
        goto LABEL_30;
      }
      if ( v16 >= qword_140E35D80 && v16 < qword_140E35D80 + 2048 )
      {
        if ( !a5 || v14 > 1 )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * v16 - 0x220000000000LL + 24), 0x3FuLL) )
          {
            goto LABEL_67;
          }
          if ( v7 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v7 = 48 * v16 - 0x220000000000LL;
          v45 = v7;
        }
        if ( StandbyPageType == 2 )
        {
          goto LABEL_75;
        }
        v42 = *(_QWORD *)(48 * v16 - 0x21FFFFFFFFF0LL);
        if ( qword_140E2DE00 && (v42 & 0x10) == 0 )
        {
          v42 &= ~qword_140E2DE00;
        }
        v16 = (v42 >> 12) & 0xFFFFFFFFFFLL;
        ++v14;
      }
      if ( v16 < qword_140E35D80 || v16 >= qword_140E35D80 + 2048 )
      {
        v36 = 48 * v16 - 0x220000000000LL;
        if ( (*(_DWORD *)(v36 + 32) & 0x8000000) != 0 && (unsigned int)MiGetPfnSlabType(v36) == 9 )
        {
          StandbyPageType = 2;
        }
        else
        {
          StandbyPageType = 0;
        }
      }
      else
      {
        StandbyPageType = 1;
      }
    }
    if ( v16 == 0x3FFFFFFFFFLL )
    {
      goto LABEL_67;
    }
    if ( !a5 || v14 > 1 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * v16 - 0x220000000000LL + 24), 0x3FuLL) )
      {
        goto LABEL_67;
      }
      if ( v7 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v7 = 48 * v16 - 0x220000000000LL;
      v45 = v7;
    }
    if ( !v9 && v16 >= qword_140E35D80 && v16 < qword_140E35D80 + 2048 )
    {
LABEL_75:
      StandbyPageType = MiGetStandbyPageType(v16);
      goto LABEL_30;
    }
    if ( v16 < qword_140E35D80 || v16 >= qword_140E35D80 + 2048 )
    {
      v17 = *(_QWORD *)(48 * v16 - 0x21FFFFFFFFF0LL);
      if ( (v17 & 0x400) != 0 )
      {
        if ( (~(v17 >> 3) & 1) != 0 )
        {
          goto LABEL_39;
        }
      }
      else if ( (v17 & 0x8000000) == 0 )
      {
LABEL_39:
        v21 = a2[a3];
        a2[a3] = v16;
        if ( v21 == -1LL || v21 >= qword_140E35D80 && v21 < qword_140E35D80 + 2048 )
        {
          v22 = 0xFFFFDE0000000010uLL;
        }
        else
        {
          v22 = 0xFFFFDE0000000010uLL;
          v23 = 48 * v21;
          v24 = *(_QWORD *)(48 * v21 - 0x21FFFFFFFFF0LL);
          v25 = -9LL;
          if ( (v24 & 0x400) == 0 )
          {
            v25 = -134217729LL;
          }
          v26 = v24 & v25;
          v27 = v23 - 0x220000000000LL;
          if ( v21 >= qword_140E35D80 && v21 < qword_140E35D80 + 2048 )
          {
            v28 = 0xAAAAAAAAAAAAAAABuLL;
          }
          else
          {
            v28 = 0xAAAAAAAAAAAAAAABuLL;
          }
          v29 = dword_140E2DD44;
          if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
            || (v30 = (ULONG_PTR *)((char *)qword_140E2DDA0 + 16 * dword_140E2DD40), v21 < *v30)
            || dword_140E2DD40 != dword_140E2DD44 && v21 >= v30[2] )
          {
            for ( i = 0; ; i = v32 + 1 )
            {
              while ( 1 )
              {
                if ( v29 < i )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, v21, 0LL, 0LL);
                }
                v32 = (i + v29) >> 1;
                v33 = (ULONG_PTR *)((char *)qword_140E2DDA0 + 16 * v32);
                if ( v21 >= *v33 )
                {
                  break;
                }
                if ( !v32 )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, v21, (ULONG_PTR)qword_140E2DDA0, 0LL);
                }
                v29 = v32 - 1;
              }
              if ( v32 == dword_140E2DD44 || v21 < v33[2] )
              {
                break;
              }
            }
            dword_140E2DD40 = (i + v29) >> 1;
          }
          v34 = *(_DWORD *)(v27 + 32);
          if ( (v34 & 0x8000000) != 0 && v27 >= 0xFFFFDE0000000000uLL && v27 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL )
          {
            v41 = 0xAAAAAAAAAAAAAAABuLL * (v23 >> 4);
            if ( (v41 < qword_140E35D80 || v41 >= qword_140E35D80 + 2048) && (BYTE2(v34) & 7) != 6 )
            {
              MiGetPfnSlabType(v23 - 0x220000000000LL);
            }
          }
          if ( qword_140E2DDA8 )
          {
            MiSearchChannelTable(v28 * (v23 >> 4));
            v22 = 0xFFFFDE0000000010uLL;
          }
          v7 = v45;
          *(_QWORD *)(v23 + v22) = v26;
        }
        v10 = v16;
        if ( v16 != -1LL && (v16 < qword_140E35D80 || v16 >= qword_140E35D80 + 2048) )
        {
          v39 = *(_QWORD *)(v22 + 48 * v16);
          v40 = 8LL;
          if ( (v39 & 0x400) == 0 )
          {
            v40 = 0x8000000LL;
          }
          *(_QWORD *)(v22 + 48 * v16) = v39 | v40;
        }
        break;
      }
    }
    v18 = 0;
    v19 = a2;
    do
    {
      if ( *v19 == v16 )
      {
        break;
      }
      ++v18;
      ++v19;
      if ( v18 == 64 )
      {
        goto LABEL_39;
      }
    }
    while ( v18 < 0x40 );
LABEL_30:
    a4 = 48 * v16 - 0x220000000000LL;
  }
  if ( v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  LOBYTE(v5) = v10 != 0x3FFFFFFFFFLL;
  return v5;
}
