/*
 * XREFs of ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 * Callers:
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreCreateDIBitmapReal
 *     NtGdiCreateDIBitmapInternal
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall GrepCreateDIBitmapReal(
        OPTAPIDCOBJ *this,
        int a2,
        _QWORD *a3,
        unsigned int *a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        _QWORD *a12)
{
  int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v16; // r12d
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // r8
  int v21; // ecx
  int v22; // eax
  int v23; // edi
  unsigned int v24; // esi
  unsigned int v25; // eax
  unsigned int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rsi
  unsigned __int64 v31; // rdi
  DC *v32; // rax
  _QWORD *v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rbx
  ULONG v39; // ecx
  unsigned int v40; // r12d
  __int64 v41; // rcx
  char *v42; // rax
  char *v43; // rdi
  _BYTE *v44; // rcx
  unsigned int v45; // edx
  char *v46; // rdx
  char v47; // al
  unsigned __int64 v48; // rdi
  void *v49; // rax
  __int64 v50; // rsi
  unsigned __int64 v51; // r8
  int CachedDpiScaleValue; // eax
  __int64 v53; // rcx
  float v54; // xmm0_4
  __int64 v55; // rax
  Gre::Base *v56; // rcx
  struct Gre::Base::SESSION_GLOBALS *v57; // rax
  __int64 v58; // r8
  int v59; // edi
  DC *v60; // rbx
  __int64 v61; // rbx
  Gre::Base *v62; // rcx
  struct Gre::Base::SESSION_GLOBALS *v63; // rax
  __int64 v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+30h] [rbp-D0h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+48h] [rbp-B8h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  __int64 v74; // [rsp+60h] [rbp-A0h]
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  char v77; // [rsp+78h] [rbp-88h]
  int v78; // [rsp+7Ch] [rbp-84h]
  __int64 v79; // [rsp+80h] [rbp-80h] BYREF
  int v80; // [rsp+88h] [rbp-78h]
  int v81; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v82; // [rsp+94h] [rbp-6Ch]
  unsigned int v83; // [rsp+98h] [rbp-68h]
  _BYTE v84[12]; // [rsp+9Ch] [rbp-64h] BYREF
  int v85; // [rsp+A8h] [rbp-58h]
  int v86; // [rsp+ACh] [rbp-54h]
  DC *v87; // [rsp+B0h] [rbp-50h] BYREF
  int v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h]
  __int64 v90; // [rsp+C8h] [rbp-38h]
  int v91; // [rsp+D0h] [rbp-30h]
  _OWORD v92[2]; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v93[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v94; // [rsp+118h] [rbp+18h]
  unsigned int v95; // [rsp+120h] [rbp+20h]
  int v96; // [rsp+124h] [rbp+24h]
  int v97; // [rsp+128h] [rbp+28h]
  void *Src; // [rsp+130h] [rbp+30h]
  int v99; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD *v100; // [rsp+1B0h] [rbp+B0h]

  v100 = a3;
  v99 = a2;
  v12 = a5;
  v13 = 0;
  memset(v84, 0, sizeof(v84));
  v86 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 3 )
    {
      if ( (a10 & 1) == 0 )
      {
        goto LABEL_130;
      }
    }
    else if ( a5 )
    {
      goto LABEL_130;
    }
  }
  if ( !a7 && (a10 & 8) != 0 )
  {
    goto LABEL_130;
  }
  if ( !a4 )
  {
    goto LABEL_130;
  }
  v16 = a6;
  if ( a6 < 0x28 )
  {
    goto LABEL_130;
  }
  v17 = *a4;
  v96 = v17;
  if ( a6 < (unsigned int)v17 )
  {
    goto LABEL_130;
  }
  if ( (unsigned int)v17 < 0x28 )
  {
    goto LABEL_130;
  }
  if ( a4[4] - 4 <= 1 )
  {
    goto LABEL_130;
  }
  v18 = a4[1];
  if ( v18 <= 0 )
  {
    goto LABEL_130;
  }
  v19 = a4[2];
  if ( !v19 )
  {
    goto LABEL_130;
  }
  v85 = 0;
  v82 = v18;
  if ( v19 < 0 )
  {
    v19 = -v19;
    v85 = 1;
  }
  v20 = a4[4];
  v21 = *((unsigned __int16 *)a4 + 7);
  v83 = v19;
  v95 = a4[8];
  v81 = v21;
  v97 = v20;
  Src = (char *)a4 + v17;
  v99 = 0;
  if ( (_DWORD)v20 )
  {
    if ( (_DWORD)v20 == 3 )
    {
      if ( a6 < 0x34 || a5 )
      {
        goto LABEL_130;
      }
      v24 = 2;
      v25 = a4[10];
      v26 = a4[11];
      v23 = 512;
      Src = a4 + 10;
      v27 = a4[12];
      if ( (_WORD)v21 == 16 )
      {
        v81 = 4;
      }
      else
      {
        if ( v21 != 32 )
        {
          goto LABEL_130;
        }
        v81 = 6;
      }
      goto LABEL_26;
    }
    if ( (_DWORD)v20 != 10 || !OPTAPIDCOBJ::bValid(this, 16LL, v20) )
    {
      goto LABEL_130;
    }
    v89 = *((_QWORD *)this + 2);
    v90 = 0LL;
    v87 = 0LL;
    v88 = 0;
    v91 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v92);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v93);
    v87 = *(DC **)this;
    v94 = 0;
    if ( (unsigned int)DC::bIsCMYKColor(v87) )
    {
      switch ( v81 )
      {
        case 1:
          v81 = 1;
          v13 = 2;
          goto LABEL_101;
        case 4:
          v81 = 2;
          v13 = 16;
          goto LABEL_101;
        case 8:
          v81 = 3;
          v13 = 256;
LABEL_101:
          v24 = 1;
          v23 = 1024;
LABEL_102:
          v87 = 0LL;
          PopThreadGuardedObject((__int64)v93);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
          PopThreadGuardedObject((__int64)v92);
          goto LABEL_49;
        case 32:
          v81 = 6;
          v24 = 16;
          v23 = 512;
          goto LABEL_102;
      }
    }
    EngSetLastError(0x57u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v87);
    return 0LL;
  }
  switch ( v21 )
  {
    case 1:
      v81 = 1;
      v13 = 2;
LABEL_48:
      v24 = 1;
      v23 = 1024;
LABEL_49:
      v25 = v99;
      v27 = v99;
      v26 = v99;
      goto LABEL_26;
    case 4:
      v81 = 2;
      v13 = 16;
      goto LABEL_48;
    case 8:
      v81 = 3;
      v13 = 256;
      goto LABEL_48;
  }
  v22 = 0;
  v23 = 512;
  if ( a5 != 1 )
  {
    v22 = a5;
  }
  v12 = v22;
  if ( (_WORD)v21 != 16 )
  {
    if ( (_WORD)v21 == 24 )
    {
      v81 = 5;
      goto LABEL_25;
    }
    if ( v21 == 32 )
    {
      v81 = 6;
LABEL_25:
      v24 = 8;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      goto LABEL_26;
    }
LABEL_130:
    EngSetLastError(0x57u);
    return 0LL;
  }
  v81 = 4;
  v25 = 31744;
  v26 = 992;
  v27 = 31;
  v24 = 2;
LABEL_26:
  LODWORD(v70) = 1;
  LODWORD(v68) = v23;
  LODWORD(v67) = v27;
  LODWORD(v66) = v26;
  v80 = 0;
  v79 = 0LL;
  LODWORD(v64) = v25;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v79, v24, v13, 0LL, v64, v66, v67, v68, v70) )
  {
LABEL_45:
    PALMEMOBJ::~PALMEMOBJ((__int64)&v79);
    return 0LL;
  }
  v30 = 0LL;
  v31 = a3[1] - a3[2];
  *(_QWORD *)&v84[4] = *(_QWORD *)v79;
  v76 = 0LL;
  v77 = 0;
  v78 = 0;
  v74 = 0LL;
  v75 = 0LL;
  if ( (a10 & 2) != 0 )
  {
    *(_DWORD *)(v79 + 24) |= 0x8000u;
    v30 = *a3;
    v74 = a3[2];
    v75 = a7;
    if ( !v30 )
    {
      goto LABEL_44;
    }
    *a3 = 0LL;
    a3[1] = 0LL;
    a3[2] = 0LL;
    *((_WORD *)a3 + 12) = 0;
  }
  else if ( *((_QWORD *)this + 13) && OPTAPIDCOBJ::bValid(this, v28, v29) )
  {
    v89 = *((_QWORD *)this + 2);
    v90 = 0LL;
    v87 = 0LL;
    v88 = 0;
    v91 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v92);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v93);
    v32 = *(DC **)this;
    v94 = 0;
    v87 = v32;
    if ( (*(_DWORD *)(*((_QWORD *)v32 + 6) + 40LL) & 0x8000) != 0 )
    {
      v85 |= 0x40000u;
    }
    v87 = 0LL;
    PopThreadGuardedObject((__int64)v93);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
    PopThreadGuardedObject((__int64)v92);
  }
  v33 = a12;
  v99 = a10 & 8;
  LODWORD(v73) = a12 != 0LL;
  LODWORD(v72) = v99 != 0;
  LODWORD(v71) = 1;
  LODWORD(v69) = 0;
  LODWORD(v65) = a8;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v76,
                        (__int64)&v81,
                        v30 + v74,
                        v75,
                        v65,
                        a9,
                        a11,
                        v69,
                        v71,
                        v72,
                        v73) )
  {
    goto LABEL_44;
  }
  v36 = v76;
  if ( !*(_WORD *)(v76 + 100) && *(_QWORD *)(v76 + 192) && *(_DWORD *)(v76 + 64) != v31 )
  {
    goto LABEL_44;
  }
  if ( *v100 )
  {
    v51 = *(unsigned int *)(v76 + 64);
    if ( v51 > v31 )
    {
      goto LABEL_42;
    }
    umptr_r<unsigned char>::read<unsigned char>((__int64)v100, *(void **)(v76 + 72), v51, 0LL);
    v36 = v76;
  }
  if ( v95 && v95 < v13 )
  {
    v13 = v95;
LABEL_58:
    v40 = v16 - v96;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        goto LABEL_39;
      }
      v48 = 2LL * v13;
      if ( v48 <= 0xFFFFFFFF && v40 >= v48 )
      {
        if ( OPTAPIDCOBJ::bValid(this, v34, v35) )
        {
          v89 = *((_QWORD *)this + 2);
          v90 = 0LL;
          v87 = 0LL;
          v88 = 0;
          v91 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v92);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v93);
          v87 = *(DC **)this;
          v94 = 0;
          v49 = (void *)AllocFreeTmpBuffer(2 * v13);
          v50 = (__int64)v49;
          if ( !v49 )
          {
            EngSetLastError(0xEu);
            if ( v94 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
            }
            v87 = 0LL;
            PopThreadGuardedObject((__int64)v93);
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
            PopThreadGuardedObject((__int64)v92);
            goto LABEL_44;
          }
          memmove(v49, Src, 2LL * v13);
          v57 = Gre::Base::Globals(v56);
          SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v75, v57);
          v58 = *((_QWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)&v87) + 16);
          if ( !v58 )
          {
            v58 = *(_QWORD *)(*((_QWORD *)v87 + 6) + 1792LL);
          }
          XEPALOBJ::vGetEntriesFrom((__int64)&v79, *((_QWORD *)v87 + 11), v58, v50, v13);
          FreeTmpBuffer(v50);
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v75);
          if ( v94 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
          }
          v87 = 0LL;
          PopThreadGuardedObject((__int64)v93);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
          PopThreadGuardedObject((__int64)v92);
LABEL_68:
          v36 = v76;
          goto LABEL_39;
        }
LABEL_44:
        SURFMEM::~SURFMEM((__int64)&v76);
        goto LABEL_45;
      }
    }
    else if ( 4 * (unsigned __int64)v13 <= 0xFFFFFFFF )
    {
      v41 = 4 * v13;
      if ( v40 >= (unsigned int)v41 )
      {
        v42 = (char *)AllocFreeTmpBuffer(v41);
        v43 = v42;
        if ( v42 )
        {
          memmove(v42, Src, 4LL * v13);
          v44 = *(_BYTE **)(v79 + 112);
          v45 = *(_DWORD *)(v79 + 28);
          if ( (unsigned int)(v97 - 10) <= 2 )
          {
            if ( v13 > v45 )
            {
              v13 = *(_DWORD *)(v79 + 28);
            }
            memmove(v44, v43, 4LL * v13);
          }
          else if ( v13 <= v45 || (v13 = *(_DWORD *)(v79 + 28), v45) )
          {
            v46 = v43 + 1;
            do
            {
              v44[3] = 0;
              v44[2] = *(v46 - 1);
              *v44 = v46[1];
              v44 += 4;
              v47 = *v46;
              v46 += 4;
              *(v44 - 3) = v47;
              --v13;
            }
            while ( v13 );
          }
          XEPALOBJ::vUpdateTime((__int64)&v79);
          FreeTmpBuffer((__int64)v43);
          if ( (a10 & 4) != 0 && v81 == 3 )
          {
            v59 = 0;
            if ( !OPTAPIDCOBJ::bValid(this, v34, v35) )
            {
              goto LABEL_44;
            }
            v89 = *((_QWORD *)this + 2);
            v90 = 0LL;
            v87 = 0LL;
            v88 = 0;
            v91 = 0;
            UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v92);
            UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v93);
            v60 = *(DC **)this;
            v94 = 0;
            v87 = v60;
            v61 = *((_QWORD *)v60 + 6);
            v63 = Gre::Base::Globals(v62);
            SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v75, v63);
            if ( *(_DWORD *)(v61 + 2092) == 3
              && (*(_DWORD *)(v61 + 2156) & 0x100) != 0
              && (*(_DWORD *)(v61 + 40) & 1) != 0 )
            {
              v59 = 1;
              XEPALOBJ::apalColorSet((XEPALOBJ *)&v79, *(struct PALETTE **)(v61 + 1792));
            }
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v75);
            if ( v94 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
            }
            v87 = 0LL;
            PopThreadGuardedObject((__int64)v93);
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
            PopThreadGuardedObject((__int64)v92);
            if ( !v59 )
            {
              goto LABEL_44;
            }
          }
          goto LABEL_68;
        }
        v39 = 14;
        goto LABEL_43;
      }
    }
LABEL_42:
    v39 = 87;
LABEL_43:
    EngSetLastError(v39);
    goto LABEL_44;
  }
  if ( v13 )
  {
    goto LABEL_58;
  }
LABEL_39:
  if ( v33 )
  {
    if ( v99 )
    {
      *v33 = 0LL;
    }
    else
    {
      *v33 = *(_QWORD *)(v36 + 72);
    }
  }
  *(_DWORD *)(v36 + 112) |= 0x4000000u;
  v77 |= 1u;
  v80 = 1;
  if ( (a10 & 0x10) != 0 && OPTAPIDCOBJ::bValid(this, v34, v35) )
  {
    v89 = *((_QWORD *)this + 2);
    v90 = 0LL;
    v87 = 0LL;
    v88 = 0;
    v91 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v92);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v93);
    v87 = *(DC **)this;
    v94 = 0;
    CachedDpiScaleValue = DC::GetCachedDpiScaleValue(v87);
    ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v99, CachedDpiScaleValue);
    if ( v99 > 1 )
    {
      LODWORD(v75) = v82 / v99;
      v53 = v76;
      v54 = (float)v99;
      HIDWORD(v75) = v83 / v99;
      v55 = v75;
      *(_DWORD *)(v76 + 116) |= 0x800u;
      *(_QWORD *)(v53 + 668) = v55;
      *(float *)(v53 + 660) = v54;
      *(float *)(v53 + 664) = v54;
    }
    if ( v94 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
    }
    v87 = 0LL;
    PopThreadGuardedObject((__int64)v93);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v87);
    PopThreadGuardedObject((__int64)v92);
  }
  v37 = *(_QWORD *)(v76 + 32);
  SURFMEM::~SURFMEM((__int64)&v76);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v79);
  return v37;
}
