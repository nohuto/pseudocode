/*
 * XREFs of ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 * Callers:
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?TTBetterTarget@@YAHPEAUtagWND@@IPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagRECT@@K@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     __security_check_cookie
 *     _TTHmToPixels
 *     TouchTargetingRankForRect
 */

void __fastcall xxxPointerInsideNCTargeting(
        struct tagWND *a1,
        struct tagPOINT a2,
        struct tagPNTRWINDOWHITTTESTARGS *a3,
        RECT *a4,
        unsigned int a5)
{
  LONG *v6; // rcx
  unsigned int v7; // r15d
  unsigned __int16 v11; // r14
  LONG v12; // edx
  int v13; // r8d
  const RECT *v14; // rdi
  int v15; // r11d
  int v16; // eax
  int v17; // r10d
  int v18; // r11d
  int v19; // r9d
  int v20; // r15d
  unsigned __int16 v21; // ax
  LONG v22; // edi
  RECT v23; // xmm6
  const RECT *v24; // r8
  unsigned __int16 v25; // ax
  _DWORD *v26; // rax
  int v27; // ecx
  LONG v28; // edx
  LONG v29; // r8d
  unsigned __int16 v30; // ax
  RECT v31; // xmm7
  int v32; // edx
  _DWORD *v33; // rax
  LONG v34; // ecx
  int v35; // edx
  LONG v36; // r8d
  unsigned __int16 v37; // ax
  int v38; // edx
  _DWORD *v39; // rcx
  int v40; // r8d
  int v41; // eax
  LONG v42; // edx
  const RECT *v43; // r8
  unsigned __int16 v44; // ax
  int v45; // r8d
  POINT *v46; // r8
  int v47; // ebx
  int v48; // eax
  unsigned __int16 v49; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v50; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v51; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v52; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v53; // [rsp+48h] [rbp-C0h]
  int v54[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  LONG v55; // [rsp+58h] [rbp-B0h]
  __int64 v56; // [rsp+68h] [rbp-A0h]
  __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  struct tagPOINT v58; // [rsp+78h] [rbp-90h] BYREF
  RECT v59; // [rsp+88h] [rbp-80h] BYREF
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  int v61; // [rsp+A8h] [rbp-60h]
  RECT rcSrc1; // [rsp+B8h] [rbp-50h] BYREF
  RECT v63; // [rsp+C8h] [rbp-40h] BYREF
  LONG v64; // [rsp+D8h] [rbp-30h]
  struct tagRECT v65; // [rsp+E8h] [rbp-20h] BYREF

  v58 = 0LL;
  v6 = (LONG *)*((_QWORD *)a1 + 5);
  v7 = 120;
  v11 = 4095;
  v12 = v6[29];
  v13 = v6[25];
  v59.left = v6[22];
  v64 = v6[26];
  v59.right = v64;
  v55 = v6[28];
  rcSrc2.left = v55;
  LODWORD(v56) = v6[24];
  rcSrc2.right = v56;
  HIDWORD(v56) = v12;
  v59.top = v12;
  v54[0] = v13;
  v59.bottom = v13;
  rcSrc2.top = v12;
  rcSrc2.bottom = v13;
  v65 = 0LL;
  if ( (_WORD)a5 == 3 && HIWORD(a5) >= 0x78u )
  {
    v7 = HIWORD(a5);
  }
  v14 = (const RECT *)*((_QWORD *)a3 + 5);
  TTHmToPixels(v7, v14[11].right);
  v16 = TTHmToPixels(v7, v15);
  if ( v19 <= v16 )
  {
    v17 = v18;
  }
  v57 = 0LL;
  v61 = TTHmToPixels(v7, v17);
  rcSrc1.top = HIDWORD(v56);
  v63.top = HIDWORD(v56);
  rcSrc1.left = v55;
  rcSrc1.right = v56;
  rcSrc1.bottom = v54[0];
  v63.left = v55;
  v63.right = v56;
  v63.bottom = v54[0];
  v20 = (v7 << 16) + 3;
  v21 = TouchTargetingRankForRect(&v63, &rcSrc1, v14, a4, (int *)&v57, v20);
  v49 = v21;
  if ( v21 > 0xFFCu )
  {
    v22 = v55;
  }
  else
  {
    v22 = v55;
    if ( (unsigned int)TTBetterTarget(a1, v21, a3, a4, v20) )
    {
      v11 = v49;
      v65.top = HIDWORD(v56);
      v65.right = v56;
      v65.bottom = v54[0];
      v58 = (struct tagPOINT)v57;
      v65.left = v55;
    }
  }
  v23 = v59;
  v24 = (const RECT *)*((_QWORD *)a3 + 5);
  v57 = 0LL;
  v63 = v59;
  v25 = TouchTargetingRankForRect(&v63, &v59, v24, a4, (int *)&v57, v20);
  v50 = v25;
  if ( v25 < v11 && v25 < 0xFFDu && (unsigned int)TTBetterTarget(a1, v25, a3, a4, v20) )
  {
    v11 = v50;
    v58 = (struct tagPOINT)v57;
    v65 = v23;
  }
  v26 = (_DWORD *)*((_QWORD *)a1 + 5);
  *(_QWORD *)&rcSrc1.left = 0LL;
  v27 = v26[28];
  v28 = v26[23];
  v29 = v26[24];
  LODWORD(v26) = v26[29] - 1;
  v54[0] = v27;
  LODWORD(v57) = (_DWORD)v26;
  v59.bottom = (int)v26;
  v63.bottom = (int)v26;
  LODWORD(v56) = v28;
  v55 = v29;
  v59.left = v27;
  v59.top = v28;
  v59.right = v29;
  v63.left = v27;
  v63.top = v28;
  v63.right = v29;
  v30 = TouchTargetingRankForRect(&v63, &v59, *((const RECT **)a3 + 5), a4, &rcSrc1.left, v20);
  v31 = rcSrc2;
  v51 = v30;
  if ( v30 < v11 && v30 < 0xFFDu )
  {
    if ( (unsigned int)TTBetterTarget(a1, v30, a3, a4, v20) )
    {
      v65.left = v54[0];
      v11 = v51;
      v65.top = v56;
      v65.right = v55;
      v65.bottom = v57;
      v58 = *(struct tagPOINT *)&rcSrc1.left;
      v32 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 36LL);
      if ( v32 + v61 >= SHIDWORD(v56) )
      {
        v65 = v31;
        v58.y = v31.top - v32 + 1;
      }
    }
  }
  v33 = (_DWORD *)*((_QWORD *)a1 + 5);
  *(_QWORD *)&rcSrc1.left = 0LL;
  v34 = v33[22];
  v35 = v33[23];
  v36 = v33[26];
  LODWORD(v33) = v33[29] - 1;
  LODWORD(v57) = v34;
  v55 = (int)v33;
  rcSrc2.bottom = (int)v33;
  v59.bottom = (int)v33;
  v54[0] = v35;
  LODWORD(v56) = v36;
  rcSrc2.left = v34;
  rcSrc2.top = v35;
  rcSrc2.right = v36;
  v59.left = v34;
  v59.top = v35;
  v59.right = v36;
  v37 = TouchTargetingRankForRect(&v59, &rcSrc2, *((const RECT **)a3 + 5), a4, &rcSrc1.left, v20);
  v52 = v37;
  if ( v37 < v11 && v37 < 0xFFDu )
  {
    if ( (unsigned int)TTBetterTarget(a1, v37, a3, a4, v20) )
    {
      v65.left = v57;
      v11 = v52;
      v65.top = v54[0];
      v65.right = v56;
      v65.bottom = v55;
      v58 = *(struct tagPOINT *)&rcSrc1.left;
      v38 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 36LL);
      if ( v38 + v61 >= SHIDWORD(v56) )
      {
        v65 = v23;
        v58.y = v23.top - v38 + 1;
      }
    }
  }
  v39 = (_DWORD *)*((_QWORD *)a1 + 5);
  *(_QWORD *)&rcSrc1.left = 0LL;
  v40 = v39[29];
  v41 = v39[28];
  v42 = v39[26] + 1;
  LODWORD(v39) = v39[25];
  LODWORD(v56) = v41 - 1;
  rcSrc2.right = v41 - 1;
  v59.right = v41 - 1;
  LODWORD(v57) = v42;
  v54[0] = v40;
  HIDWORD(v56) = (_DWORD)v39;
  rcSrc2.left = v42;
  rcSrc2.top = v40;
  rcSrc2.bottom = (int)v39;
  v59.left = v42;
  v59.top = v40;
  v43 = (const RECT *)*((_QWORD *)a3 + 5);
  v59.bottom = (int)v39;
  v44 = TouchTargetingRankForRect(&v59, &rcSrc2, v43, a4, &rcSrc1.left, v20);
  v53 = v44;
  if ( v44 < v11 && v44 < 0xFFDu && (unsigned int)TTBetterTarget(a1, v44, a3, a4, v20) )
  {
    v65.left = v57;
    v65.top = v54[0];
    *(_QWORD *)&v65.right = v56;
    v58 = *(struct tagPOINT *)&rcSrc1.left;
    v45 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 32LL);
    if ( v61 + v45 < v22 )
    {
      v11 = v53;
      if ( v45 - v61 <= v64 )
      {
        v65 = v23;
        v58.x = v64 - v45 - 1;
      }
    }
    else
    {
      v11 = v53;
      v65 = v31;
      v58.x = v22 - v45 + 1;
    }
  }
  else if ( v11 >= 0xFFDu )
  {
    return;
  }
  v46 = (POINT *)*((_QWORD *)a3 + 5);
  v54[0] = 0;
  xxxSendNCHitTest(a1, a2, v46[4], &v58, v54, a3);
  v47 = v54[0];
  if ( v54[0] <= 0x11u )
  {
    v48 = 232656;
    if ( _bittest(&v48, v54[0]) )
    {
      rcSrc2 = *a4;
      _TTUpdateBestTarget(a3, a1, v11, &v58, &v65, 0, &rcSrc2, v20);
      *((_DWORD *)a3 + 8) = v47;
    }
  }
}
