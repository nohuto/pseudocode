/*
 * XREFs of RtlPerformRetpolineRelocationsOnImageEx
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyRetpolineToBootDriver
 * Callees:
 *     RtlApplyImportRelocationToImage
 *     RtlApplyIndirectRelocationToImage
 *     RtlApplySwitchJumpRelocationToImage
 *     RtlpCaptureDynamicRelocationTableRva
 *     RtlpCaptureRetpolineBinaryInfoForImage
 *     RtlpIsAddressInIgnoreRegion
 */

int __fastcall RtlPerformRetpolineRelocationsOnImageEx(
        char *BaseOfImage,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned int v9; // r12d
  char *v11; // rbx
  char *v12; // rsi
  char *v13; // r14
  int result; // eax
  char *v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  char *v18; // r12
  char *v19; // rbx
  unsigned __int64 v20; // rbp
  unsigned int *v21; // rdi
  char *v22; // rbx
  char *v23; // r15
  unsigned __int64 v24; // rsi
  unsigned __int16 *v25; // rdi
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  _WORD *v29; // rdi
  int v30; // [rsp+30h] [rbp-88h]
  char *i; // [rsp+48h] [rbp-70h]
  char *v32; // [rsp+48h] [rbp-70h]
  unsigned __int64 v33; // [rsp+48h] [rbp-70h]
  _OWORD v34[3]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v35; // [rsp+80h] [rbp-38h]

  a6 = 0;
  v9 = a3;
  memset(v34, 0, sizeof(v34));
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v35 = 0LL;
  result = RtlpCaptureRetpolineBinaryInfoForImage(BaseOfImage, a2, a3, a4, a5, (__int64)v34);
  if ( result >= 0 )
  {
    result = RtlpCaptureDynamicRelocationTableRva(BaseOfImage, v9, (int *)&a6);
    if ( result >= 0 )
    {
      v15 = &BaseOfImage[a6];
      v16 = (unsigned __int64)&v15[*((unsigned int *)v15 + 1) + 8];
      v17 = v15 + 8;
      if ( (unsigned __int64)v17 >= v16 )
      {
        return -1073741637;
      }
      do
      {
        switch ( *(_QWORD *)v17 )
        {
          case 3LL:
            v11 = v17;
            break;
          case 4LL:
            v12 = v17;
            break;
          case 5LL:
            v13 = v17;
            break;
        }
        v17 += *((unsigned int *)v17 + 2) + 12;
      }
      while ( (unsigned __int64)v17 < v16 );
      if ( v11 )
      {
        v18 = &v11[*((unsigned int *)v11 + 2) + 12];
        v19 = v11 + 12;
        for ( i = v18; v19 < v18; v19 += *((unsigned int *)v19 + 1) )
        {
          if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v19, a7, a8, a9) )
          {
            v20 = (unsigned __int64)&v19[*((unsigned int *)v19 + 1)];
            v21 = (unsigned int *)(v19 + 8);
            if ( (unsigned __int64)(v19 + 8) < v20 )
            {
              do
              {
                if ( (*v21 & 0xFFF) != 0 || v21 == (unsigned int *)(v19 + 8) )
                {
                  RtlApplyImportRelocationToImage(
                    (unsigned __int64)BaseOfImage,
                    a3,
                    (__int64)v34,
                    (__int64)a5,
                    *(_DWORD *)v19,
                    v21,
                    v30,
                    0);
                }
                ++v21;
              }
              while ( (unsigned __int64)v21 < v20 );
              v18 = i;
            }
          }
        }
        if ( !v12 )
        {
          goto LABEL_37;
        }
        v9 = a3;
      }
      else if ( !v12 )
      {
        if ( !v13 )
        {
          return -1073741637;
        }
        goto LABEL_39;
      }
      v22 = v12 + 12;
      v23 = &v12[*((unsigned int *)v12 + 2) + 12];
      v32 = v23;
      while ( v22 < v23 )
      {
        if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v22, a7, a8, a9) )
        {
          v24 = (unsigned __int64)&v22[*((unsigned int *)v22 + 1)];
          v25 = (unsigned __int16 *)(v22 + 8);
          if ( (unsigned __int64)(v22 + 8) < v24 )
          {
            do
            {
              if ( (*v25 & 0xFFF) != 0 || v25 == (unsigned __int16 *)(v22 + 8) )
              {
                RtlApplyIndirectRelocationToImage(
                  (unsigned __int64)BaseOfImage,
                  v9,
                  v34,
                  (__int64)a5,
                  *(_DWORD *)v22,
                  v25);
              }
              ++v25;
            }
            while ( (unsigned __int64)v25 < v24 );
            v23 = v32;
          }
        }
        v22 += *((unsigned int *)v22 + 1);
      }
LABEL_37:
      if ( !v13 )
      {
        return 0;
      }
      v9 = a3;
LABEL_39:
      v26 = (unsigned __int64)&v13[*((unsigned int *)v13 + 2) + 12];
      v27 = (unsigned __int64)(v13 + 12);
      v33 = v26;
      while ( v27 < v26 )
      {
        if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v27, a7, a8, a9) )
        {
          v28 = v27 + *(unsigned int *)(v27 + 4);
          v29 = (_WORD *)(v27 + 8);
          if ( v27 + 8 < v28 )
          {
            do
            {
              if ( (*v29 & 0xFFF) != 0 || v29 == (_WORD *)(v27 + 8) )
              {
                RtlApplySwitchJumpRelocationToImage(
                  (unsigned __int64)BaseOfImage,
                  v9,
                  (__int64)v34,
                  (__int64)a5,
                  *(_DWORD *)v27,
                  v29);
              }
              ++v29;
            }
            while ( (unsigned __int64)v29 < v28 );
            v26 = v33;
          }
        }
        v27 += *(unsigned int *)(v27 + 4);
      }
      return 0;
    }
  }
  return result;
}
