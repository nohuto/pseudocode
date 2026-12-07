/*
 * XREFs of ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callers:
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?ConvertDisplayConfigPathIntoExistingPathModalityAtIdx@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N11PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall
 *     _SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694
 *     _SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694
 *     GetPathsModality
 */

__int64 __fastcall SetDisplayConfigHandleBrokerProvidedPaths(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        struct D3DKMT_GETPATHSMODALITY **a5,
        bool *a6,
        enum _DXGK_DIAG_SDC_STAGE *a7)
{
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v7; // r13
  unsigned int v8; // r15d
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rdx
  int PathsModality; // ebx
  __int64 v13; // r8
  struct D3DKMT_GETPATHSMODALITY *v14; // rax
  __int64 v15; // rbx
  char *v16; // rdx
  unsigned int v17; // r14d
  __int64 v18; // rcx
  char *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r11d
  unsigned int v23; // esi
  __int64 DxgkWin32kInterface; // rax
  int v25; // edi
  unsigned int v26; // r9d
  unsigned int i; // r8d
  __int64 v29; // rcx
  int v30; // r10d
  unsigned int j; // edx
  unsigned int v32; // ecx
  unsigned int v33; // r10d
  struct D3DKMT_GETPATHSMODALITY *v34; // rax
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r11
  unsigned int k; // edx
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rsi
  _OWORD *v44; // rcx
  __int128 v45; // xmm1
  __int64 v46; // rcx
  __int64 v47; // r9
  PVOID Buffer; // [rsp+40h] [rbp-20h] BYREF
  __int64 v49[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v51; // [rsp+A8h] [rbp+48h]

  v7 = a4;
  Buffer = 0LL;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  if ( (_BYTE)a2 )
  {
    v34 = AllocPathsModality(a3, a2, a3);
    v15 = (__int64)v34;
    if ( !v34 )
    {
      *(_DWORD *)a7 = 45;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 14685;
      v25 = -1073741801;
LABEL_40:
      FreePathsModality((char *)Buffer);
      FreePathsModality((char *)v15);
      return (unsigned int)v25;
    }
    *((_WORD *)v34 + 10) = 0;
LABEL_10:
    SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694(
      (__int64)v49,
      v15);
    v23 = 0;
    v51 = *(unsigned __int16 *)(v15 + 20);
    while ( 1 )
    {
      if ( v23 >= v8 )
      {
        v26 = v51;
        for ( i = v51; ; i += v22 )
        {
          if ( i >= *(unsigned __int16 *)(v15 + 20) )
          {
            *a5 = (struct D3DKMT_GETPATHSMODALITY *)v15;
            SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694(v49);
            FreePathsModality((char *)Buffer);
            FreePathsModality(0LL);
            return 0LL;
          }
          v29 = 296LL * i;
          v30 = *(_DWORD *)(v29 + v15 + 80);
          if ( v30 != -2 )
          {
            break;
          }
          *(_DWORD *)(v29 + v15 + 80) = 0;
LABEL_23:
          for ( j = 0; j < *(unsigned __int16 *)(v15 + 20); j += v22 )
          {
            if ( j != i )
            {
              v39 = 296LL * j;
              if ( *(_DWORD *)(v39 + v15 + 72) == *(_DWORD *)(v29 + v15 + 72)
                && *(_DWORD *)(v39 + v15 + 76) == *(_DWORD *)(v29 + v15 + 76) )
              {
                v40 = *(_DWORD *)(v29 + v15 + 80);
                if ( *(_DWORD *)(v39 + v15 + 80) == v40 )
                {
                  *(_DWORD *)(v29 + v15 + 80) = v40 + 1;
                  goto LABEL_23;
                }
              }
            }
          }
          v26 = v51;
LABEL_28:
          if ( (*(_QWORD *)(296LL * i + v15 + 56) & 0x4000000000000LL) == 0 )
          {
            v32 = i + 1;
            v33 = i | 0xFE500000;
            if ( i + 1 < *(unsigned __int16 *)(v15 + 20) )
            {
              v35 = 296LL * i;
              do
              {
                v36 = 296LL * v32;
                v37 = *(_QWORD *)(v36 + v15 + 56);
                if ( (v37 & 0x4000000000000LL) == 0 && *(_DWORD *)(v36 + v15 + 240) == *(_DWORD *)(v35 + v15 + 240) )
                {
                  *(_DWORD *)(v36 + v15 + 240) = v33;
                  *(_QWORD *)(v36 + v15 + 56) = v37 | 0x4000000000000LL;
                  if ( !*(_BYTE *)(v35 + v15 + 185) || *(_BYTE *)(v35 + v15 + 344) )
                  {
                    *(_DWORD *)(v36 + v15 + 80) = *(_DWORD *)(v35 + v15 + 80);
                  }
                }
                v22 = 1;
                ++v32;
              }
              while ( v32 < *(unsigned __int16 *)(v15 + 20) );
              v26 = v51;
            }
            *(_DWORD *)(296LL * i + v15 + 240) = v33;
            *(_QWORD *)(296LL * i + v15 + 56) |= 0x4000000000000uLL;
          }
        }
        for ( k = 0; ; k += v22 )
        {
          if ( k >= v26 )
          {
            *(_QWORD *)(v29 + v15 + 64) |= 0x200000000000uLL;
            goto LABEL_28;
          }
          v47 = 296LL * k;
          if ( *(_DWORD *)(v47 + v15 + 72) == *(_DWORD *)(v29 + v15 + 72)
            && *(_DWORD *)(v47 + v15 + 76) == *(_DWORD *)(v29 + v15 + 76)
            && *(_DWORD *)(v47 + v15 + 80) == v30 )
          {
            break;
          }
          v26 = v51;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 14749;
        *(_DWORD *)a7 = 48;
        goto LABEL_39;
      }
      if ( !v9 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v21);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(DxgkWin32kInterface + 736))(
                a1,
                *((_QWORD *)v7 + 27 * v23 + 2),
                *((unsigned int *)v7 + 54 * v23 + 7)) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 14704;
          *(_DWORD *)a7 = 43;
LABEL_39:
          SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694(v49);
          v25 = -1073741790;
          goto LABEL_40;
        }
      }
      v25 = ConvertDisplayConfigPathIntoExistingPathModalityAtIdx(
              (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v7 + 216 * v23),
              *(unsigned __int16 *)(v15 + 20),
              v23,
              0LL,
              1,
              1,
              (struct D3DKMT_GETPATHSMODALITY *)v15,
              a6);
      if ( v25 < 0 )
      {
        break;
      }
      if ( !_bittest64((const signed __int64 *)(296LL * *(unsigned __int16 *)(v15 + 20) + v15 + 56), 0x32u) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14728;
      }
      v22 = 1;
      v21 = 296LL * *(unsigned __int16 *)(v15 + 20);
      *(_QWORD *)(v21 + v15 + 56) &= ~0x4000000000000uLL;
      ++*(_WORD *)(v15 + 20);
      ++v23;
    }
    *(_DWORD *)a7 = 46;
    SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14694(v49);
    goto LABEL_40;
  }
  PathsModality = GetPathsModality(a1, (char **)&Buffer, 16777280LL, 0);
  if ( PathsModality < 0 )
  {
    *(_DWORD *)a7 = 44;
    FreePathsModality((char *)Buffer);
    FreePathsModality(0LL);
    return (unsigned int)PathsModality;
  }
  else
  {
    v14 = AllocPathsModality(*((_WORD *)Buffer + 10) + (unsigned __int16)v8, v11, v13);
    v15 = (__int64)v14;
    if ( v14 )
    {
      *((_WORD *)v14 + 10) = 0;
      v16 = (char *)Buffer;
      v17 = 0;
      if ( *((_WORD *)Buffer + 10) )
      {
        do
        {
          v18 = 296LL * v17;
          v19 = &v16[v18 + 56];
          if ( _bittest64((const signed __int64 *)v19, 0x38u) )
          {
            v20 = DxDdGetDxgkWin32kInterface(v18);
            if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(v20 + 736))(
                   v10,
                   *((_QWORD *)v19 + 2),
                   *((unsigned int *)v19 + 7)) )
            {
              v16 = (char *)Buffer;
            }
            else
            {
              v41 = *(unsigned __int16 *)(v15 + 20);
              v42 = 2LL;
              v43 = v15 + 296 * v41;
              *(_WORD *)(v15 + 20) = v41 + 1;
              v44 = (_OWORD *)(v43 + 56);
              do
              {
                *v44 = *(_OWORD *)v19;
                v44[1] = *((_OWORD *)v19 + 1);
                v44[2] = *((_OWORD *)v19 + 2);
                v44[3] = *((_OWORD *)v19 + 3);
                v44[4] = *((_OWORD *)v19 + 4);
                v44[5] = *((_OWORD *)v19 + 5);
                v44[6] = *((_OWORD *)v19 + 6);
                v44 += 8;
                v45 = *((_OWORD *)v19 + 7);
                v19 += 128;
                *(v44 - 1) = v45;
                --v42;
              }
              while ( v42 );
              *v44 = *(_OWORD *)v19;
              v44[1] = *((_OWORD *)v19 + 1);
              *((_QWORD *)v44 + 4) = *((_QWORD *)v19 + 4);
              if ( !_bittest64((const signed __int64 *)(v43 + 56), 0x32u)
                || (*(_DWORD *)(v43 + 240) & 0xFFFF0000) == 0xFE500000 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 14666;
              }
              v46 = *(_QWORD *)(v43 + 56);
              *(_QWORD *)(v43 + 304) = 0LL;
              *(_QWORD *)(v43 + 64) = v46 & 0x18001820B8FLL;
              *(_QWORD *)(v43 + 56) = v46 | 0x80000000000000LL;
              v16 = (char *)Buffer;
              v10 = a1;
            }
          }
          ++v17;
        }
        while ( v17 < *((unsigned __int16 *)v16 + 10) );
        v7 = a4;
      }
      goto LABEL_10;
    }
    *(_DWORD *)a7 = 45;
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 14634;
    FreePathsModality((char *)Buffer);
    FreePathsModality(0LL);
    return 3221225495LL;
  }
}
