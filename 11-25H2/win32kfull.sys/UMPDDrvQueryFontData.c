/*
 * XREFs of ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_1079135547__private_IsEnabledDeviceUsageNoInline
 *     Feature_3216401721__private_IsEnabledDeviceUsageNoInline
 *     Feature_648969530__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDDrvQueryFontData(
        struct DHPDEV__ *a1,
        struct _FONTOBJ *a2,
        int a3,
        int a4,
        struct _GLYPHDATA *a5,
        unsigned __int64 a6,
        size_t Size)
{
  UMPDOBJ *v9; // rbx
  void *v10; // r15
  RECTL rclInk; // xmm0
  POINTQF ptqD; // xmm1
  int v13; // eax
  unsigned int v14; // esi
  char *KernelPtr; // rax
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // edi
  unsigned __int64 v19; // rcx
  int v20; // r15d
  size_t v22; // [rsp+20h] [rbp-E0h]
  struct _FONTOBJ *v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h]
  unsigned int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  UMPDOBJ *v26; // [rsp+40h] [rbp-C0h] BYREF
  struct DHPDEV__ *v27; // [rsp+48h] [rbp-B8h]
  _DWORD Src[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  struct DHPDEV__ *v31; // [rsp+68h] [rbp-98h]
  struct _FONTOBJ *v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  void *v35; // [rsp+80h] [rbp-80h] BYREF
  void *v36; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+94h] [rbp-6Ch]
  int v39; // [rsp+A0h] [rbp-60h] BYREF
  int v40; // [rsp+A4h] [rbp-5Ch]
  int v41; // [rsp+A8h] [rbp-58h]
  char v42[8]; // [rsp+B0h] [rbp-50h] BYREF
  HGLYPH hg; // [rsp+B8h] [rbp-48h]
  FIX fxD; // [rsp+BCh] [rbp-44h]
  FIX fxA; // [rsp+C0h] [rbp-40h]
  FIX fxAB; // [rsp+C4h] [rbp-3Ch]
  FIX fxInkTop; // [rsp+C8h] [rbp-38h]
  FIX fxInkBottom; // [rsp+CCh] [rbp-34h]
  RECTL v49; // [rsp+D0h] [rbp-30h]
  POINTQF v50; // [rsp+E0h] [rbp-20h]

  v27 = a1;
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v29 = 0LL;
  v38 = 0;
  v25 = 0;
  LODWORD(v23) = a4;
  v24 = a3;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v26);
  memset_0(v42, 0, 0x40uLL);
  v9 = v26;
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v29 = 0LL;
  v38 = 0;
  if ( !v26 )
  {
    goto LABEL_36;
  }
  LOBYTE(Src[0]) = 0;
  Src[1] = 28;
  v30 = *(_QWORD *)v26;
  v32 = a2;
  v31 = v27;
  v10 = (void *)(a6 & -(__int64)((_DWORD)Size != 0));
  v36 = v10;
  v33 = a3;
  v34 = (int)v23;
  v35 = a5;
  v37 = Size;
  if ( (unsigned int)Feature_648969530__private_IsEnabledDeviceUsageNoInline() && a5 )
  {
    memset_0(v42, 0, 0x40uLL);
    rclInk = a5->rclInk;
    hg = a5->hg;
    ptqD = a5->ptqD;
    fxD = a5->fxD;
    fxA = a5->fxA;
    fxAB = a5->fxAB;
    fxInkTop = a5->fxInkTop;
    fxInkBottom = a5->fxInkBottom;
    v35 = v42;
    v49 = rclInk;
    v50 = ptqD;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)&v35, 0x40u)
    || !(unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)&v36, Size)
    || !(unsigned int)UMPDOBJ::pfo(v9, &v32) )
  {
LABEL_36:
    v14 = -1;
    goto LABEL_37;
  }
  v23 = a2;
  UMPDReleaseRFONTSem((struct RFONTOBJ *)&v23, v9, 0LL, 0LL, 0LL);
  LODWORD(v22) = 4;
  v13 = UMPDOBJ::Thunk(v9, Src, 0x48u, &v25, v22);
  v14 = v25;
  if ( v13 == -1 )
  {
    v14 = -1;
  }
  UMPDAcquireRFONTSem((struct RFONTOBJ *)&v23, v9, 0, 0, 0LL);
  v23 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
  if ( v14 != -1 )
  {
    if ( !v10 )
    {
      goto LABEL_33;
    }
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)v9, (char *)v36);
    memmove(v10, KernelPtr, (unsigned int)Size);
    if ( !(unsigned int)Feature_3216401721__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_33;
    }
    if ( (a2->flFontType & 0x10000) != 0 )
    {
      v41 = 0;
      v39 = 63288044;
      v40 = 1;
      RtlLogUnexpectedCodepath((__int64)&v39);
    }
    if ( v24 != 1 )
    {
LABEL_33:
      if ( v14 == -1 )
      {
        goto LABEL_37;
      }
      goto LABEL_34;
    }
    v24 = 0;
    LODWORD(v23) = v14;
    if ( (unsigned int)Size < 0x10
      || (unsigned int)Size < v14
      || (v16 = *(_DWORD *)((a6 & -(__int64)((_DWORD)Size != 0)) + 8), v16 < 0)
      || (v17 = *(unsigned int *)((a6 & -(__int64)((_DWORD)Size != 0)) + 0xC), (int)v17 < 0) )
    {
      v20 = 1;
      v14 = -1;
      goto LABEL_31;
    }
    v18 = 0;
    v19 = v17 * ((unsigned __int64)(unsigned int)(v16 + 7) >> 3);
    if ( v19 <= 0xFFFFFFFF )
    {
      v18 = v19 + 16;
      if ( (unsigned int)v19 >= 0xFFFFFFF0 )
      {
        v18 = -1;
      }
      else if ( v18 <= (unsigned int)Size )
      {
        v20 = v24;
        goto LABEL_24;
      }
    }
    v20 = 2;
    v14 = -1;
LABEL_24:
    if ( (unsigned int)Feature_1079135547__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v14 == -1 )
      {
LABEL_32:
        v39 = 63288044;
        v40 = 2;
        v41 = v20;
        RtlLogUnexpectedCodepath((__int64)&v39);
        goto LABEL_33;
      }
      if ( v18 > (unsigned int)v23 )
      {
        v20 = 3;
        v14 = -1;
        goto LABEL_32;
      }
    }
LABEL_31:
    if ( v14 != -1 )
    {
LABEL_34:
      if ( a5 )
      {
        *a5 = *(struct _GLYPHDATA *)UMPDOBJ::GetKernelPtr((char **)v9, (char *)v35);
      }
      goto LABEL_37;
    }
    goto LABEL_32;
  }
LABEL_37:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v26);
  return v14;
}
