/*
 * XREFs of ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     DrvSetActualPathModalityToDisplayJournal
 *     DrvSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 *     GetPathsModality
 *     memset
 */

__int64 __fastcall SetDisplayConfigGetActualPathsModality(struct D3DKMT_GETPATHSMODALITY **a1)
{
  unsigned int v1; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  int *v7; // rdx
  int v8; // eax
  int PathsModality; // r15d
  char *v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // esi
  unsigned int i; // r14d
  _DWORD *v14; // rbx
  _DWORD *v15; // rcx
  int j; // edx
  char *v17; // r13
  __int64 v18; // rdx
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int128 v40; // [rsp+20h] [rbp-E0h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-D0h]
  _BYTE v42[304]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = 0;
  v40 = 0LL;
  *(_OWORD *)P = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(DxgkWin32kInterface + 696))(&v40, 0LL) == -1073741789 )
  {
    if ( LODWORD(P[0]) )
    {
      P[1] = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 1088LL * LODWORD(P[0]), 'wtel');
      if ( P[1] )
      {
        HIDWORD(P[0]) = P[0];
        v5 = DxDdGetDxgkWin32kInterface(v4);
        if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(v5 + 696))(&v40, 0LL) == -1073741789
          && (v4 = LODWORD(P[0]), LODWORD(P[0]) <= HIDWORD(P[0])) )
        {
          if ( LODWORD(P[0]) )
          {
            v6 = LODWORD(P[0]);
            v7 = (int *)((char *)P[1] + 1084);
            do
            {
              v8 = *v7;
              v4 = v1++;
              v7 += 272;
              if ( (v8 & 1) == 0 )
              {
                v1 = v4;
              }
              --v6;
            }
            while ( v6 );
          }
        }
        else
        {
          P[0] = 0LL;
        }
      }
    }
  }
  PathsModality = GetPathsModality(v4, (char **)a1, 16777280LL, v1);
  if ( PathsModality >= 0 )
  {
    v10 = (char *)*a1;
    if ( v1 )
    {
      v11 = (unsigned int)P[0];
      v12 = 0;
      for ( i = *((unsigned __int16 *)v10 + 10); v12 < v11; ++v12 )
      {
        if ( i >= *((unsigned __int16 *)v10 + 11) )
        {
          break;
        }
        v14 = (char *)P[1] + 1088 * v12;
        if ( (v14[271] & 1) != 0 )
        {
          v15 = v10 + 76;
          for ( j = 0; j < *((unsigned __int16 *)v10 + 10); ++j )
          {
            if ( *(v15 - 1) == *v14 && *v15 == v14[1] && v15[2] == v14[2] )
            {
              goto LABEL_35;
            }
            v15 += 74;
          }
          v17 = &v10[296 * i];
          memset(v42, 0, 0x128uLL);
          v18 = 2LL;
          v19 = v17 + 56;
          v20 = v42;
          do
          {
            v21 = v20[1];
            *v19 = *v20;
            v22 = v20[2];
            v19[1] = v21;
            v23 = v20[3];
            v19[2] = v22;
            v24 = v20[4];
            v19[3] = v23;
            v25 = v20[5];
            v19[4] = v24;
            v26 = v20[6];
            v19[5] = v25;
            v27 = v20[7];
            v20 += 8;
            v19[6] = v26;
            v19 += 8;
            *(v19 - 1) = v27;
            --v18;
          }
          while ( v18 );
          v28 = *v20;
          v29 = v20[1];
          v30 = *((_QWORD *)v20 + 4);
          *v19 = v28;
          v19[1] = v29;
          *((_QWORD *)v19 + 4) = v30;
          *((_DWORD *)v17 + 21) = v14[2];
          *((_QWORD *)v17 + 9) = *(_QWORD *)v14;
          v31 = 0x1000000000000000LL;
          v17[185] = v14[271] & 2 | ((v14[271] & 4) != 0) | (v14[271] >> 3) & 4;
          v32 = v14[264];
          if ( v32 != 5 )
          {
            v31 = 0LL;
          }
          v33 = v31 | ((unsigned __int64)(v14[271] & 0x10) << 53);
          v34 = 0x1000000000000000LL;
          if ( v32 != 3 )
          {
            v34 = 0LL;
          }
          v35 = v34 | v33;
          v36 = 0x800000000000000LL;
          if ( v32 != 4 )
          {
            v36 = 0LL;
          }
          v37 = v36 | v35;
          v38 = 0x508700000000000LL;
          if ( v32 != 2 )
          {
            v38 = 0x108700000000000LL;
          }
          *((_QWORD *)v17 + 7) |= v38 | v37;
          v11 = (unsigned int)P[0];
          ++i;
        }
LABEL_35:
        ;
      }
      *((_WORD *)v10 + 10) = i;
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'wtel');
  }
  return (unsigned int)PathsModality;
}
