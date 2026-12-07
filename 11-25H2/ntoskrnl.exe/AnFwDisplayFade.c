/*
 * XREFs of AnFwDisplayFade
 * Callers:
 *     BgDisplayFade
 * Callees:
 *     __security_check_cookie
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwpDisableProgressTimer
 *     BgpClearScreen
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwQueryPerformanceCounter
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangleEx
 *     BgpGxFindSubRectangle
 *     BgpGxParseBitmap
 *     BgpGxReadRectangle
 *     BgpGxRectangleCreate
 *     BgpGxRectangleDestroy
 *     BgpGxRectangleSize
 *     BgpTxtGetRegionContext
 *     GxpBitsToBytes
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeResetEvent
 *     KeSetCoalescableTimer
 *     LogFwStat
 *     memset_0
 */

__int64 AnFwDisplayFade()
{
  unsigned int *v0; // rdi
  __int64 v1; // r12
  unsigned int *v2; // r13
  __int64 v3; // rsi
  int SubRectangle; // r14d
  unsigned int v5; // r15d
  __int64 RegionContext; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // esi
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r10d
  unsigned int v15; // r9d
  unsigned int v16; // r11d
  unsigned int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // eax
  int *v21; // rsi
  int v22; // edi
  int v23; // r14d
  int v24; // edi
  int v25; // ecx
  __int64 Memory; // rcx
  int v27; // eax
  size_t v28; // r8
  __int64 *v29; // rsi
  __int64 v30; // r15
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // ecx
  int Rectangle; // eax
  int v36; // ecx
  int v37; // edx
  int v38; // eax
  char v39; // [rsp+38h] [rbp-59h] BYREF
  char v40; // [rsp+39h] [rbp-58h]
  char v41; // [rsp+3Ah] [rbp-57h]
  char v42; // [rsp+3Bh] [rbp-56h]
  int *v43; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-49h]
  unsigned int v45; // [rsp+4Ch] [rbp-45h]
  __int64 v46; // [rsp+50h] [rbp-41h] BYREF
  unsigned int *v47; // [rsp+58h] [rbp-39h]
  int BitsPerPixel; // [rsp+60h] [rbp-31h]
  unsigned int *v49; // [rsp+68h] [rbp-29h] BYREF
  __int64 v50; // [rsp+70h] [rbp-21h] BYREF
  __int64 v51; // [rsp+78h] [rbp-19h] BYREF
  int v52; // [rsp+80h] [rbp-11h]
  __int64 v53; // [rsp+88h] [rbp-9h] BYREF
  unsigned int *v54; // [rsp+90h] [rbp-1h] BYREF
  int *v55; // [rsp+98h] [rbp+7h] BYREF
  __int64 v56; // [rsp+A0h] [rbp+Fh]
  _OWORD v57[2]; // [rsp+A8h] [rbp+17h] BYREF

  v39 = 0;
  v46 = 0LL;
  v0 = 0LL;
  v49 = 0LL;
  v1 = 0LL;
  v53 = 0LL;
  v2 = 0LL;
  v56 = 0LL;
  v3 = 0LL;
  v44 = 0;
  v51 = 0LL;
  SubRectangle = 0;
  v52 = 0;
  v5 = 0;
  v47 = 0LL;
  v54 = 0LL;
  v43 = 0LL;
  v55 = 0LL;
  v50 = 0LL;
  memset(v57, 0, sizeof(v57));
  if ( (dword_140EF0630 & 0x2000) != 0 )
  {
    return (unsigned int)SubRectangle;
  }
  if ( (dword_140EF0630 & 0x200000) == 0 )
  {
    RegionContext = BgpTxtGetRegionContext(qword_140EF06F0);
    v7 = BgpTxtGetRegionContext(qword_140EF06F8);
    v8 = v7;
    if ( !RegionContext || !v7 )
    {
LABEL_57:
      v3 = v50;
      goto LABEL_58;
    }
    xmmword_140E0EFE0 = *(_OWORD *)RegionContext;
    xmmword_140E0EFF0 = *(_OWORD *)(RegionContext + 16);
    dword_140E0F000 = *(_DWORD *)(RegionContext + 32);
    xmmword_140E0F020 = *(_OWORD *)v7;
    xmmword_140E0F030 = *(_OWORD *)(v7 + 16);
    dword_140E0F040 = *(_DWORD *)(v7 + 32);
    BgpFwFreeMemory(RegionContext);
    BgpFwFreeMemory(v8);
    AnFwpDisableProgressTimer();
    AnFwDisableBackgroundUpdateTimer();
    v40 = 0;
    v41 = 0;
    BitsPerPixel = BgpGetBitsPerPixel();
    v9 = BitsPerPixel;
    qword_140EF0180 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140E652E8 = qword_140EF0180;
    if ( !qword_140EF0678 )
    {
      v42 = 1;
LABEL_61:
      LODWORD(v43) = v5;
      Rectangle = BgpGxReadRectangle(
                    (__int64 *)&v54,
                    (unsigned int *)&xmmword_140E0EFE0,
                    (__int64)&xmmword_140E0EFE0 + 8);
      v0 = v54;
      SubRectangle = Rectangle;
      if ( Rectangle < 0 )
      {
        goto LABEL_26;
      }
      v36 = *v54;
      v37 = v54[1];
      v47 = v54;
      v38 = BgpGxRectangleSize(v36, v37, v9);
      v5 = (_DWORD)v43 + 2 * (((v38 + 15) & 0xFFFFFFF0) + 32) + ((v38 + 15) & 0xFFFFFFF0) + 32;
LABEL_13:
      LODWORD(v43) = v5;
      if ( !v41 )
      {
        v19 = BgpGxReadRectangle((__int64 *)&v55, (unsigned int *)&xmmword_140E0F020, (__int64)&xmmword_140E0F020 + 8);
        v2 = (unsigned int *)v55;
        SubRectangle = v19;
        if ( v19 < 0 )
        {
          goto LABEL_26;
        }
        v20 = BgpGxRectangleSize(*v55, v55[1], v9);
        v5 = (_DWORD)v43 + 2 * (((v20 + 15) & 0xFFFFFFF0) + 32) + ((v20 + 15) & 0xFFFFFFF0) + 32;
      }
      v21 = (int *)qword_140EF068C;
      v22 = HIDWORD(qword_140EF07B0);
      v43 = (int *)qword_140EF068C;
      if ( !v42 )
      {
        SubRectangle = BgpGxFindSubRectangle(
                         (unsigned int *)v1,
                         SHIDWORD(qword_140EF07B0),
                         (__int64 *)&v49,
                         (unsigned int *)&v46,
                         &v39);
        if ( SubRectangle >= 0 )
        {
          v32 = v44;
          *((_QWORD *)v57 + v44) = v1;
          v44 = v32 + 1;
          if ( v39 )
          {
            v42 = 1;
            v1 = 0LL;
          }
          else
          {
            LODWORD(v43) = v46 + (_DWORD)v43;
            HIDWORD(v43) += HIDWORD(v46);
            v21 = v43;
            v1 = (__int64)v49;
          }
        }
      }
      if ( !v40 )
      {
        SubRectangle = BgpGxFindSubRectangle(v47, v22, (__int64 *)&v49, (unsigned int *)&v46, &v39);
        if ( SubRectangle >= 0 )
        {
          v33 = v44;
          *((_QWORD *)v57 + v44) = v47;
          v44 = v33 + 1;
          if ( v39 )
          {
            v47 = 0LL;
            v40 = 1;
          }
          else
          {
            v47 = v49;
            LODWORD(xmmword_140E0EFE0) = v46 + xmmword_140E0EFE0;
            DWORD1(xmmword_140E0EFE0) += HIDWORD(v46);
          }
        }
      }
      if ( !v41 )
      {
        SubRectangle = BgpGxFindSubRectangle(v2, v22, (__int64 *)&v49, (unsigned int *)&v46, &v39);
        if ( SubRectangle >= 0 )
        {
          v34 = v44;
          *((_QWORD *)v57 + v44) = v2;
          v44 = v34 + 1;
          if ( v39 )
          {
            v41 = 1;
            v2 = 0LL;
          }
          else
          {
            LODWORD(xmmword_140E0F020) = v46 + xmmword_140E0F020;
            DWORD1(xmmword_140E0F020) += HIDWORD(v46);
            v2 = v49;
          }
        }
      }
      if ( !v42 )
      {
        v23 = *(_DWORD *)(v1 + 4);
        v24 = BitsPerPixel;
        v25 = v23 * *(_DWORD *)v1;
        LODWORD(v43) = *(_DWORD *)v1;
        v45 = GxpBitsToBytes(BitsPerPixel * v25);
        Memory = BgpFwAllocateMemory(v45 + 72);
        if ( !Memory )
        {
          v0 = v47;
          SubRectangle = -1073741801;
          goto LABEL_26;
        }
        v27 = (int)v43;
        *(_DWORD *)(Memory + 16) = 0;
        *(_DWORD *)Memory = v27;
        *(_DWORD *)(Memory + 12) = v45;
        *(_DWORD *)(Memory + 4) = v23;
        SubRectangle = 0;
        *(_QWORD *)(Memory + 24) = Memory + 72;
        *(_DWORD *)(Memory + 8) = v24;
        v28 = *(unsigned int *)(Memory + 12);
        v56 = Memory;
        memset_0((void *)(Memory + 72), 0, v28);
      }
      v0 = v47;
      if ( !v40 )
      {
        LODWORD(v51) = v47[1];
        HIDWORD(v51) = *v47;
        SubRectangle = BgpGxRectangleCreate(&v51, BitsPerPixel, &v53);
        if ( SubRectangle < 0 )
        {
          goto LABEL_26;
        }
        memset_0(*(void **)(v53 + 24), 0, *(unsigned int *)(v53 + 12));
      }
      if ( !v41 )
      {
        LODWORD(v51) = v2[1];
        HIDWORD(v51) = *v2;
        SubRectangle = BgpGxRectangleCreate(&v51, BitsPerPixel, &v50);
        if ( SubRectangle < 0 )
        {
          goto LABEL_26;
        }
        memset_0(*(void **)(v50 + 24), 0, *(unsigned int *)(v50 + 12));
      }
      LogFwStat(0, 5, 0LL);
      dword_140E0EFC4 = 0;
      byte_140E0EFD0 = v40;
      byte_140E0EFD1 = v41;
      byte_140E0EFD2 = v42;
      qword_140E0F008 = v53;
      qword_140E0F018 = v56;
      qword_140E0F050 = v50;
      dword_140E0EFC0 = 100;
      qword_140E0EFC8 = (__int64)v21;
      qword_140E0EFD8 = (__int64)v0;
      qword_140E0F010 = v1;
      qword_140E0F048 = (__int64)v2;
      KeResetEvent(&stru_140E652A0);
      KeInitializeTimer(&stru_140E65220);
      KeInitializeDpc(&stru_140E65160, AnFwpFadeAnimationTimer, 0LL);
      byte_140EF00B8 = 1;
      LogFwStat(1, 7, 0LL);
      KeSetCoalescableTimer(&stru_140E65220, 0LL, 0x1Eu, 0, &stru_140E65160);
      dword_140EF0630 |= 0x2000u;
      dword_140EF064C = v5;
LABEL_26:
      if ( v44 )
      {
        v29 = (__int64 *)v57;
        v30 = v44;
        do
        {
          BgpGxRectangleDestroy(*v29++);
          --v30;
        }
        while ( v30 );
      }
LABEL_29:
      if ( SubRectangle >= 0 )
      {
        return (unsigned int)SubRectangle;
      }
      goto LABEL_57;
    }
    v42 = 0;
    v10 = BgpGxParseBitmap((__int64)qword_140EF0678, (__int64 *)&v43);
    v1 = (__int64)v43;
    SubRectangle = v10;
    if ( v10 < 0 )
    {
      goto LABEL_29;
    }
    v11 = v43[2];
    if ( v9 != v11 )
    {
      v12 = BgpGxRectangleSize(*v43, v43[1], v11);
      v43 = 0LL;
      v5 = ((v12 + 15) & 0xFFFFFFF0) + 32;
      SubRectangle = BgpGxConvertRectangleEx((int *)v1, v9, (__int64 *)&v43, 0);
      if ( SubRectangle < 0 )
      {
        goto LABEL_29;
      }
      *(_QWORD *)&v57[0] = v1;
      v1 = (__int64)v43;
      v44 = 1;
    }
    v13 = BgpGxRectangleSize(*(_DWORD *)v1, *(_DWORD *)(v1 + 4), v9);
    v14 = qword_140EF068C + dword_140EF0694;
    v15 = HIDWORD(qword_140EF068C) + dword_140EF0698;
    v16 = xmmword_140E0EFE0 + DWORD2(xmmword_140E0EFE0);
    v45 = qword_140EF068C;
    v5 += ((v13 + 15) & 0xFFFFFFF0) + 32 + 2 * (((v13 + 15) & 0xFFFFFFF0) + 32);
    v17 = DWORD1(xmmword_140E0EFE0) + HIDWORD(xmmword_140E0EFE0);
    if ( (unsigned int)xmmword_140E0EFE0 >= (unsigned int)qword_140EF068C
      && (unsigned int)xmmword_140E0EFE0 <= v14
      && DWORD1(xmmword_140E0EFE0) >= HIDWORD(qword_140EF068C)
      && DWORD1(xmmword_140E0EFE0) <= v15 )
    {
      if ( v16 < (unsigned int)qword_140EF068C || v16 > v14 || v17 < HIDWORD(qword_140EF068C) || v17 > v15 )
      {
        goto LABEL_60;
      }
      v40 = 1;
    }
    LODWORD(v43) = xmmword_140E0F020 + DWORD2(xmmword_140E0F020);
    v18 = DWORD1(xmmword_140E0F020) + HIDWORD(xmmword_140E0F020);
    if ( (unsigned int)xmmword_140E0F020 < v45
      || (unsigned int)xmmword_140E0F020 > v14
      || DWORD1(xmmword_140E0F020) < HIDWORD(qword_140EF068C)
      || DWORD1(xmmword_140E0F020) > v15 )
    {
LABEL_12:
      if ( v40 )
      {
        goto LABEL_13;
      }
      goto LABEL_61;
    }
    if ( (unsigned int)v43 >= v45 && (unsigned int)v43 <= v14 && v18 >= HIDWORD(qword_140EF068C) && v18 <= v15 )
    {
      v41 = 1;
      goto LABEL_12;
    }
LABEL_60:
    SubRectangle = -1073741823;
    goto LABEL_26;
  }
LABEL_58:
  AnFwpDisableProgressTimer();
  AnFwDisableBackgroundUpdateTimer();
  SubRectangle = BgpClearScreen(0xFF000000);
  if ( v0 )
  {
    BgpGxRectangleDestroy((__int64)v0);
  }
  if ( v53 )
  {
    BgpGxRectangleDestroy(v53);
  }
  if ( v1 )
  {
    BgpGxRectangleDestroy(v1);
  }
  if ( v56 )
  {
    BgpGxRectangleDestroy(v56);
  }
  if ( v2 )
  {
    BgpGxRectangleDestroy((__int64)v2);
  }
  if ( v3 )
  {
    BgpGxRectangleDestroy(v3);
  }
  return (unsigned int)SubRectangle;
}
