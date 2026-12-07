/*
 * XREFs of NtGdiCreateDIBitmapInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     ?GrepCreateDIBitmapComp@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?init_probe@?$umptr_r@E@@SA?AV1@PEAE_K1@Z
 */

__int64 __fastcall NtGdiCreateDIBitmapInternal(
        HDC a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        struct tagBITMAPINFO *Src,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        __int64 a11)
{
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 inited; // rax
  struct tagBITMAPINFO *v19; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-E8h]
  __int64 v22; // [rsp+78h] [rbp-E0h]
  __int16 v23; // [rsp+80h] [rbp-D8h]
  __int64 v24; // [rsp+88h] [rbp-D0h]
  _BYTE v25[128]; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v26[72]; // [rsp+110h] [rbp-48h] BYREF

  v19 = 0LL;
  v15 = 1LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  if ( Src )
  {
    if ( a8 )
    {
      v15 = -(__int64)((unsigned int)bCaptureBitmapInfo(Src, a7, a8, &v19) != 0) & 1;
      v24 = v15;
      if ( v15 )
      {
        if ( a5 )
        {
          inited = umptr_r<unsigned char>::init_probe((__int64)v26, a5, a9, 4);
          v20 = *(_QWORD *)inited;
          v21 = *(_QWORD *)(inited + 8);
          v22 = *(_QWORD *)(inited + 16);
          v23 = *(_WORD *)(inited + 24);
          v15 &= -(__int64)(v20 != 0);
        }
      }
    }
  }
  if ( v15 == 1 )
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v25, a1);
    if ( (a4 & 2) != 0 )
    {
      v16 = GrepCreateDIBitmapReal(
              (OPTAPIDCOBJ *)v25,
              a4,
              &v20,
              &v19->bmiHeader.biSize,
              a7,
              a8,
              0LL,
              0,
              0LL,
              0,
              0LL,
              0LL);
    }
    else
    {
      v16 = (__int64)GrepCreateDIBitmapComp((OPTAPIDCOBJ *)v25, a2, a3, a4, &v20, &v19->bmiHeader.biSize, a7, a8, a11);
    }
    v15 = v16;
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v25);
  }
  if ( v19 )
  {
    FreeThreadBufferWithTag((__int64)v19);
  }
  return v15;
}
