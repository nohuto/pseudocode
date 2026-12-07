/*
 * XREFs of NtGdiCreateColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepCreateColorTransform@@YAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     __security_check_cookie
 *     memset_0
 */

struct HOBJ__ *__fastcall NtGdiCreateColorTransform(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8)
{
  __int64 v8; // r12
  tagLOGCOLORSPACEW *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // edi
  struct HOBJ__ *v14; // rsi
  int v16; // [rsp+40h] [rbp-378h]
  void *v17; // [rsp+60h] [rbp-358h]
  void *v18; // [rsp+68h] [rbp-350h]
  void *v19; // [rsp+70h] [rbp-348h]
  __int64 v20; // [rsp+78h] [rbp-340h]
  __int64 v21; // [rsp+80h] [rbp-338h]
  __int64 v22; // [rsp+88h] [rbp-330h]
  _QWORD v24[14]; // [rsp+B0h] [rbp-308h] BYREF
  tagLOGCOLORSPACEW v25; // [rsp+120h] [rbp-298h] BYREF

  v8 = a4;
  memset_0(&v25, 0, sizeof(v25));
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v16 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( (a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v11 = &v25;
  v12 = 4LL;
  do
  {
    *(_OWORD *)&v11->lcsSignature = *(_OWORD *)a2;
    *(_OWORD *)&v11->lcsIntent = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&v11->lcsEndpoints.ciexyzGreen.ciexyzX = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v11->lcsEndpoints.ciexyzBlue.ciexyzY = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v11->lcsGammaBlue = *(_OWORD *)(a2 + 64);
    *(_OWORD *)&v11->lcsFilename[6] = *(_OWORD *)(a2 + 80);
    *(_OWORD *)&v11->lcsFilename[14] = *(_OWORD *)(a2 + 96);
    v11 = (tagLOGCOLORSPACEW *)((char *)v11 + 128);
    *(_OWORD *)&v11[-1].lcsFilename[252] = *(_OWORD *)(a2 + 112);
    a2 += 128LL;
    --v12;
  }
  while ( v12 );
  *(_OWORD *)&v11->lcsSignature = *(_OWORD *)a2;
  *(_OWORD *)&v11->lcsIntent = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v11->lcsEndpoints.ciexyzGreen.ciexyzX = *(_OWORD *)(a2 + 32);
  *(_OWORD *)&v11->lcsEndpoints.ciexyzBlue.ciexyzY = *(_OWORD *)(a2 + 48);
  *(_QWORD *)&v11->lcsGammaBlue = *(_QWORD *)(a2 + 64);
  *(_DWORD *)&v11->lcsFilename[2] = *(_DWORD *)(a2 + 72);
  if ( a3 && (_DWORD)v8 )
  {
    v20 = GrepSecureVirtualMemory(a3, v8, 2LL);
    if ( v20 )
    {
      v19 = (void *)a3;
    }
    else
    {
      v16 = 1;
    }
  }
  if ( a5 )
  {
    v13 = a6;
    if ( a6 )
    {
      v21 = GrepSecureVirtualMemory(a5, a6, 2LL);
      if ( v21 )
      {
        v18 = (void *)a5;
      }
      else
      {
        v16 = 1;
      }
    }
  }
  else
  {
    v13 = a6;
  }
  if ( a7 && a8 )
  {
    v22 = GrepSecureVirtualMemory(a7, a8, 2LL);
    if ( v22 )
    {
      v17 = (void *)a7;
    }
    else
    {
      v16 = 1;
    }
  }
  v14 = 0LL;
  if ( !v16 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v24, a1);
    if ( v24[0] )
    {
      v14 = GrepCreateColorTransform((struct XDCOBJ *)v24, &v25, v19, v8, v18, v13, v17, a8);
    }
    else
    {
      EngSetLastError(0x57u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v24);
  }
  if ( v20 )
  {
    GrepUnsecureVirtualMemory(v20);
  }
  if ( v21 )
  {
    GrepUnsecureVirtualMemory(v21);
  }
  if ( v22 )
  {
    GrepUnsecureVirtualMemory(v22);
  }
  return v14;
}
