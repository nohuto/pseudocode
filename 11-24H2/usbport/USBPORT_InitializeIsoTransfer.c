/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x180011A60
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 */

__int64 __fastcall USBPORT_InitializeIsoTransfer(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  _DWORD *v6; // rdi
  ULONG_PTR v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // rdx
  unsigned int j; // r12d
  __int64 k; // rsi
  unsigned int *v19; // r14
  __int64 v20; // rdi
  unsigned int v21; // eax
  ULONG_PTR v22; // rdx
  __int64 v23; // r10
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  _DWORD *v26; // rdx
  unsigned int v27; // ecx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // eax
  unsigned int v32; // eax
  int v33; // r9d
  int v34; // edx
  unsigned int v35; // r9d
  unsigned int v36; // r11d
  unsigned int v37; // ebx
  _DWORD *v38; // rax
  unsigned int v39; // r8d
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // edx
  int v44; // eax
  int v45; // eax
  __int64 result; // rax
  __int64 v47; // r8
  unsigned int v48; // edx
  __int64 v49; // rcx
  unsigned int v50; // r8d
  unsigned int v51; // r10d
  unsigned int i; // ebx
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // rcx
  int v58; // eax
  unsigned int v59; // [rsp+30h] [rbp-48h]
  __int64 v60; // [rsp+38h] [rbp-40h]
  int v62; // [rsp+98h] [rbp+20h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v6 = *(_DWORD **)(a3 + 256);
  v62 = *(_DWORD *)(a3 + 108) & 4;
  if ( *v6 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v6, 0x48766544uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(unsigned int *)(a3 + 520);
  v9 = *(_QWORD *)(a3 + 512);
  v59 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v10 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v10 = 1330858345;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a3;
    *(_QWORD *)(v10 + 24) = v9;
  }
  *(_DWORD *)v9 = 1668248393;
  *(_DWORD *)(v9 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v9 + 8) = *(_QWORD *)(a3 + 912);
  v11 = (unsigned int)MPf_Get32BitFrameNumber(v7);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1715696489;
    *(_QWORD *)(v13 + 8) = v11;
    *(_QWORD *)(v13 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v13 + 24) = v9;
  }
  v14 = *(_DWORD *)(a2 + 128);
  if ( (unsigned int)(v11 - v14) < 0x7FFFFFFF )
  {
    v6[80] += v11 - v14;
    *(_DWORD *)(v7 + 5352) += v11 - *(_DWORD *)(a2 + 128);
  }
  v15 = v62;
  if ( v62 )
  {
    j = 3072;
    if ( (unsigned int)v8 > 8 || ((*(_BYTE *)(v9 + 4) * (_BYTE)v8) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v9 + 4) = 0;
      return result;
    }
    v47 = *(_QWORD *)(a1 + 64);
    v48 = *(_DWORD *)(a2 + 128) + ((unsigned int)(*(_DWORD *)(a2 + 132) * v8) >> 3);
    if ( *(_QWORD *)(v47 + 40) )
    {
      v49 = *(_QWORD *)(v47 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
      *(_DWORD *)v49 = 1685218672;
      *(_QWORD *)(v49 + 8) = v8;
      *(_QWORD *)(v49 + 16) = v48;
      *(_QWORD *)(v49 + 24) = a3;
    }
    v50 = 0;
    if ( ((*(_DWORD *)(a2 + 132) * (_DWORD)v8) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v11 - *(_DWORD *)(a2 + 128) - v50 < 0x7FFFFFFF )
        {
          v51 = 0;
          for ( i = v50 * (8 / (unsigned int)v8); v51 < 8 / (unsigned int)v8; ++v51 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v51 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v51 + i) + 148) = -1073479680;
              v53 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v53 + 40) )
              {
                v54 = *(_QWORD *)(v53 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
                *(_DWORD *)v54 = 1702125932;
                *(_QWORD *)(v54 + 8) = v11;
                v55 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v54 + 24) = a3;
                *(_QWORD *)(v54 + 16) = v50 + v55;
              }
            }
          }
        }
        ++v50;
      }
      while ( v50 < (unsigned int)(*(_DWORD *)(a2 + 132) * v8) >> 3 );
      v15 = v62;
    }
  }
  else
  {
    v16 = 0LL;
    for ( j = 1023; (unsigned int)v16 < *(_DWORD *)(a2 + 132); v16 = (unsigned int)(v16 + 1) )
    {
      if ( (unsigned int)(v11 - *(_DWORD *)(a2 + 128) - v16) < 0x7FFFFFFF && *(_DWORD *)(a2 + 12 * v16 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12 * v16 + 148) = -1073479680;
        v56 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v56 + 40) )
        {
          v57 = *(_QWORD *)(v56 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
          *(_DWORD *)v57 = 1702125932;
          *(_QWORD *)(v57 + 8) = v11;
          v58 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v57 + 24) = a3;
          *(_QWORD *)(v57 + 16) = (unsigned int)(v16 + v58);
        }
      }
    }
  }
  for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v9 + 4); *(_DWORD *)(v20 + 36) = v45 )
  {
    v19 = (unsigned int *)(a2 + 140 + 12 * k);
    v20 = v9 + 56LL * (unsigned int)k;
    v21 = v19[2];
    if ( v21 != -1 )
      *(_DWORD *)(v20 + 32) = v21;
    v22 = a3;
    *(_OWORD *)(v20 + 16) = 0LL;
    v23 = 0LL;
    *(_OWORD *)(v20 + 32) = 0LL;
    *(_OWORD *)(v20 + 48) = 0LL;
    *(_QWORD *)(v20 + 64) = 0LL;
    v24 = *(_DWORD *)(a3 + 920);
    v25 = *v19;
    if ( v24 )
    {
      v26 = (_DWORD *)(a3 + 944);
      do
      {
        v27 = v26[1];
        if ( v25 >= v27 && v25 < *v26 + v27 )
          break;
        v23 = (unsigned int)(v23 + 1);
        v26 += 6;
      }
      while ( (unsigned int)v23 < v24 );
      v22 = a3;
    }
    v60 = *(_QWORD *)(v22 + 24 * v23 + 928);
    v28 = v25 + v60 - *(_DWORD *)(v22 + 24 * v23 + 948);
    v29 = *(_QWORD *)(a1 + 64);
    LODWORD(v60) = v28;
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v30 = 1026581097;
      *(_QWORD *)(v30 + 8) = *v19;
      *(_QWORD *)(v30 + 16) = (unsigned int)v23;
      *(_QWORD *)(v30 + 24) = (unsigned int)k;
      v22 = a3;
    }
    if ( (_DWORD)k == *(_DWORD *)(v9 + 4) - 1 )
      v31 = *(_DWORD *)(v22 + 356);
    else
      v31 = *(_DWORD *)(a2 + 12LL * (unsigned int)(k + 1) + 140);
    v32 = v31 - *v19;
    *(_DWORD *)(v20 + 16) = v32;
    if ( v32 > j )
      *(_DWORD *)(v20 + 16) = j;
    v33 = *(_DWORD *)(a2 + 128);
    if ( v15 )
    {
      *(_DWORD *)(v20 + 28) = (unsigned int)k % (8 / v59);
      v34 = v33 + (unsigned int)k / (8 / v59);
    }
    else
    {
      v34 = v33 + k;
    }
    *(_DWORD *)(v20 + 24) = v34;
    v35 = 0;
    v36 = *(_DWORD *)(v20 + 16) + *v19 - 1;
    v37 = *(_DWORD *)(a3 + 920);
    if ( v37 )
    {
      v38 = (_DWORD *)(a3 + 944);
      do
      {
        v39 = v38[1];
        if ( v36 >= v39 && v36 < *v38 + v39 )
          break;
        ++v35;
        v38 += 6;
      }
      while ( v35 < v37 );
    }
    v40 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      v42 = v35;
      *(_DWORD *)v41 = 1026646633;
      *(_QWORD *)(v41 + 8) = *v19;
      *(_QWORD *)(v41 + 16) = v35;
      *(_QWORD *)(v41 + 24) = *v19 + *(_DWORD *)(v20 + 16);
    }
    else
    {
      v42 = v35;
    }
    *(_QWORD *)(v20 + 48) = v60;
    if ( (_DWORD)v23 == v35 )
    {
      *(_DWORD *)(v20 + 40) = *(_DWORD *)(v20 + 16);
      v45 = 1;
    }
    else
    {
      v43 = 4096 - (v28 & 0xFFF);
      *(_DWORD *)(v20 + 40) = v43;
      v44 = *(_DWORD *)(v20 + 16) - v43;
      *(_QWORD *)(v20 + 64) = *(_QWORD *)(a3 + 24 * v42 + 928);
      *(_DWORD *)(v20 + 56) = v44;
      v45 = 2;
    }
    v15 = v62;
    k = (unsigned int)(k + 1);
  }
  return 0LL;
}
