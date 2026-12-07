/*
 * XREFs of MiFindBestZeroingProcessor
 * Callers:
 *     MiAddZeroingThreads
 *     MiBackgroundZeroLocalPages
 *     MiGetEngineBackgroundQualifications
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KeBugCheckEx
 *     memmove
 *     memset_0
 *     MiEngineAffinity
 *     MiGetNextAffinityWalker
 *     MiReleaseSpinLockShared
 */

__int64 __fastcall MiFindBestZeroingProcessor(__int64 a1, int *a2, int a3, int a4)
{
  int v6; // r14d
  void **v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r8
  __int64 v10; // r8
  _OWORD *v11; // rdx
  __int16 *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // r15
  unsigned int v21; // r12d
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r11
  unsigned int v26; // r9d
  unsigned int i; // r8d
  unsigned __int64 v28; // rsi
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  bool v31; // cc
  void **v34; // [rsp+38h] [rbp-C8h]
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-80h] BYREF
  char v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  _BYTE v42[368]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(&BugCheckParameter3, 0, 0x178uLL);
  *(_OWORD *)a1 = 0LL;
  v38 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v6 = 0;
  v7 = MiEngineAffinity((__int64)a2);
  v34 = v7;
  v8 = *((unsigned int *)v7 + 2);
  v41 = *a2;
  LODWORD(BugCheckParameter3) = *(_DWORD *)(v9 + 56);
  HIDWORD(BugCheckParameter3) = *(_DWORD *)(v9 + 56);
  v40 = *((_BYTE *)a2 + 36);
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EEC0);
  v10 = 2LL;
  v11 = v42;
  v12 = &word_140E2EEC8;
  do
  {
    v13 = *((_OWORD *)v12 + 1);
    *v11 = *(_OWORD *)v12;
    v14 = *((_OWORD *)v12 + 2);
    v11[1] = v13;
    v15 = *((_OWORD *)v12 + 3);
    v11[2] = v14;
    v16 = *((_OWORD *)v12 + 4);
    v11[3] = v15;
    v17 = *((_OWORD *)v12 + 5);
    v11[4] = v16;
    v18 = *((_OWORD *)v12 + 6);
    v11[5] = v17;
    v19 = *((_OWORD *)v12 + 7);
    v12 += 64;
    v11[6] = v18;
    v11 += 8;
    *(v11 - 1) = v19;
    --v10;
  }
  while ( v10 );
  *(_QWORD *)v11 = *(_QWORD *)v12;
  MiReleaseSpinLockShared(&dword_140E2EEC0, 0x11u);
  v20 = 32LL * *a2;
  v21 = 0;
  result = 0xFFFFFFFFLL;
  *(_DWORD *)(a1 + 40) = 5;
  *(_DWORD *)(a1 + 44) = -1;
  *(_DWORD *)&v42[v20 + 268] = 0;
  *(_DWORD *)&v42[v20 + 288] = 0;
  *(_DWORD *)&v42[v20 + 292] = -1;
  while ( v21 < (unsigned int)v8 )
  {
    v23 = 0LL;
    if ( !(_DWORD)v8 )
    {
      break;
    }
    v24 = *((_QWORD *)a2 + 17);
    v25 = v8;
    do
    {
      if ( *(_DWORD *)(v24 + 40) )
      {
        v26 = *((unsigned __int16 *)v7 + 8);
        for ( i = 0; i < v26; ++i )
        {
          result = 2LL * i;
          if ( *(_QWORD *)(*(_QWORD *)(v24 + 8) + 16LL * i) )
          {
            break;
          }
        }
        if ( i != v26 )
        {
          if ( v23 )
          {
            result = *(unsigned int *)(v23 + 32);
            if ( *(_DWORD *)(v24 + 32) < (unsigned int)result )
            {
              v23 = v24;
            }
          }
          else
          {
            v23 = v24;
          }
        }
      }
      v24 += 48LL;
      --v25;
    }
    while ( v25 );
    if ( !v23 )
    {
      break;
    }
    result = 0xAAAAAAAAAAAAAAABuLL;
    v28 = 0xAAAAAAAAAAAAAAABuLL * ((v23 - *((_QWORD *)a2 + 17)) >> 4);
    if ( !*a2 )
    {
      *(_QWORD *)(a1 + 24) = -1LL;
      *(_DWORD *)(a1 + 44) = v28;
      *(_DWORD *)(a1 + 40) = 0;
      *(_WORD *)(a1 + 32) = 0;
      break;
    }
    memmove(*((void **)a2 + 20), *(const void **)(v23 + 8), 16LL * (unsigned int)a2[5]);
    *(_DWORD *)&v42[v20 + 272] = *((unsigned __int16 *)v34 + 8);
    *(_QWORD *)&v42[v20 + 280] = *((_QWORD *)a2 + 20);
    *(_DWORD *)&v42[v20 + 264] = 1;
    result = MiGetNextAffinityWalker((ULONG_PTR)&BugCheckParameter3, (__int64)&v35);
    if ( (int)result < 0 )
    {
      break;
    }
    result = (unsigned int)(DWORD2(v37) - 1);
    if ( (result & 0xFFFFFFFD) != 0 || a3 )
    {
      if ( SDWORD2(v37) < *(_DWORD *)(a1 + 40) )
      {
        v29 = v36;
        *(_OWORD *)a1 = v35;
        v30 = v37;
        *(_OWORD *)(a1 + 16) = v29;
        *(_QWORD *)&v29 = v38;
        *(_OWORD *)(a1 + 32) = v30;
        *(_QWORD *)(a1 + 48) = v29;
        *(_DWORD *)(a1 + 44) = v28;
      }
      if ( !*(_DWORD *)(a1 + 40) )
      {
        break;
      }
    }
    else
    {
      result = (unsigned int)(1 << SBYTE8(v37));
      v6 |= result;
    }
    v7 = v34;
    ++v21;
  }
  if ( v6 )
  {
    if ( (v6 & 2) != 0 )
    {
      v31 = *(_DWORD *)(a1 + 40) <= 1;
    }
    else
    {
      if ( (v6 & 8) == 0 )
      {
        goto LABEL_25;
      }
      v31 = *(_DWORD *)(a1 + 40) <= 3;
    }
    if ( !v31 )
    {
      ++a2[6];
    }
  }
LABEL_25:
  if ( *(_DWORD *)(a1 + 44) == -1 )
  {
    *(_DWORD *)(a1 + 40) = 5;
    if ( a4 )
    {
      if ( !v6 )
      {
        KeBugCheckEx(0x1Au, 0x6100uLL, 0LL, (ULONG_PTR)&BugCheckParameter3, 0LL);
      }
    }
  }
  return result;
}
