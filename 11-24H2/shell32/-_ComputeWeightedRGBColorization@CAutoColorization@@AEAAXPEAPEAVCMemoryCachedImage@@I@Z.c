/*
 * XREFs of ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804F7B30
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801E2068 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180226A48 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CAutoColorization::_ComputeWeightedRGBColorization(
        CAutoColorization *this,
        volatile signed __int32 ***a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  double v7; // xmm6_8
  double v8; // xmm7_8
  int ImageColorizationData; // eax
  CAutoColorImageData *v10; // rcx
  __int64 v11; // r9
  signed __int64 v12; // rdx
  double *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // ecx
  double *v16; // rdx
  double v17; // xmm0_8
  double v18; // xmm3_8
  unsigned __int8 v19; // cl
  int v20; // r9d
  int v21; // r10d
  int v22; // r11d
  int v23; // r8d
  CAutoColorImageData *v24; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v25[7]; // [rsp+38h] [rbp-49h] BYREF
  char v26; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = a3;
  memset_0(v25, 0, 0x60uLL);
  v6 = 0;
  v7 = 0.0;
  v8 = 0.0;
  if ( (_DWORD)v4 )
  {
    do
    {
      v24 = 0LL;
      if ( *a2 )
      {
        ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*a2, &v24);
        if ( ImageColorizationData >= 0 )
        {
          v10 = v24;
          v11 = 3LL;
          v12 = (CAutoColorImageData *)((char *)v24 + 40) - (CAutoColorImageData *)v25;
          v13 = (double *)v25;
          do
          {
            v14 = 4LL;
            do
            {
              *v13 = *(double *)((char *)v13 + v12) + *v13;
              ++v13;
              --v14;
            }
            while ( v14 );
            --v11;
          }
          while ( v11 );
          v7 = v7 + *((double *)v10 + 3);
          v8 = v8 + (double)*((int *)v10 + 8);
          CAutoColorImageData::Release(v10);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1737,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)ImageColorizationData);
        }
      }
      ++a2;
      --v4;
    }
    while ( v4 );
  }
  v15 = 1;
  v16 = (double *)&v26;
  do
  {
    v17 = *v16;
    v16 += 4;
    if ( v17 > *(double *)&v25[4 * v6 + 3] )
      v6 = v15;
    ++v15;
  }
  while ( v15 < 3 );
  v18 = *(double *)&v25[4 * v6 + 3];
  if ( v18 > 0.0 )
  {
    v19 = CAutoColorization::s_uAlphaHigh;
    v20 = (int)fmin(255.0, *(double *)&v25[4 * v6] / v18 * 255.0);
    v21 = (int)fmin(255.0, *(double *)&v25[4 * v6 + 1] / v18 * 255.0);
    v22 = (int)fmin(255.0, *(double *)&v25[4 * v6 + 2] / v18 * 255.0);
    if ( v8 > 0.0 )
    {
      v23 = (int)(v7 / v8);
      if ( CAutoColorization::s_uAlphaHigh >= CAutoColorization::s_uAlphaLow + v23 )
        v19 = v23 + CAutoColorization::s_uAlphaLow;
    }
    *(_DWORD *)this = (unsigned __int8)v22 | (((unsigned __int8)v21 | (((unsigned __int8)v20 | (v19 << 8)) << 8)) << 8);
  }
}
