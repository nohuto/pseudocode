/*
 * XREFs of ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callers:
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0BC@@@YAXXZ
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

void __fastcall RFONTOBJ::vInit(RFONTOBJ *this, struct UDCOBJ *a2, struct PFE *a3, struct _EUDCLOGFONT *a4)
{
  int v5; // r14d
  struct PFE *v6; // r13
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rdx
  unsigned int v18; // r13d
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // eax
  size_t v23; // r8
  int NtoD_Win31; // eax
  __int64 v25; // rcx
  __int64 eYX_low; // rdx
  FLOATL eYY; // r8d
  float v28; // xmm2_4
  _DWORD *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdi
  _QWORD *i; // rdi
  __int64 v38; // rcx
  _QWORD *v39; // rcx
  __int64 v40; // rdi
  _QWORD *j; // rdi
  __int64 v42; // rax
  _QWORD *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r8
  _QWORD *v47; // rcx
  __int64 *v48; // rcx
  __int64 v49; // rax
  __int64 *v50; // rax
  __int64 v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rcx
  int v54; // r8d
  int v55; // r8d
  __int64 *v56; // rcx
  __int64 v57; // rax
  __int64 *v58; // rax
  __int64 v59; // rax
  int v60; // ecx
  int v61; // r13d
  __int64 v62; // rdx
  _QWORD *HDEV; // rcx
  _QWORD *v64; // r8
  struct UDCOBJ *v65; // rbx
  __int64 v66; // rdx
  int v67; // r13d
  int v68; // r13d
  __int64 v69; // rcx
  struct _EUDCLOGFONT *v70; // [rsp+60h] [rbp-A0h] BYREF
  int v71; // [rsp+68h] [rbp-98h]
  struct PFE *v72; // [rsp+70h] [rbp-90h]
  int v73[2]; // [rsp+78h] [rbp-88h]
  struct UDCOBJ *v74; // [rsp+80h] [rbp-80h]
  struct _POINTL v75; // [rsp+88h] [rbp-78h] BYREF
  __int64 v76; // [rsp+90h] [rbp-70h] BYREF
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-58h] BYREF
  __int16 *v80[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *v81[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v82; // [rsp+D0h] [rbp-30h]
  _FD_XFORM v83; // [rsp+D8h] [rbp-28h] BYREF
  struct tagENUMLOGFONTEXDVW v84; // [rsp+F0h] [rbp-10h] BYREF

  v74 = a2;
  v5 = 0;
  v70 = a4;
  v73[0] = 0;
  v6 = a3;
  v7 = *(_QWORD *)a2;
  LOBYTE(a2) = 10;
  v72 = a3;
  v8 = 1;
  v9 = *(_QWORD *)(v7 + 48);
  v10 = *(_DWORD *)(v7 + 248) & 1;
  v11 = *(_QWORD *)(v7 + 1744);
  v71 = v10;
  v12 = HmgShareLock(v11, (__int64)a2);
  v13 = v12 + 24;
  v14 = -v12;
  v15 = v13 & -(__int64)(v14 != 0);
  v76 = v15;
  if ( !v15 )
  {
    v16 = 0LL;
    v77 = 0LL;
    goto LABEL_3;
  }
  v16 = v15 - 24;
  v77 = v15 - 24;
  if ( (*(_BYTE *)((v13 & -(__int64)(v14 != 0)) + 4) & 1) != 0 )
  {
    v61 = *(_DWORD *)v15;
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v15 - 24);
    v16 = 0LL;
    v77 = 0LL;
    if ( v9 )
    {
      HDEV = (_QWORD *)v9;
    }
    else
    {
      HDEV = (_QWORD *)UserGetHDEV();
      if ( !HDEV )
      {
LABEL_97:
        v6 = v72;
        goto LABEL_3;
      }
    }
    v67 = v61 - 4;
    if ( v67 )
    {
      v68 = v67 - 1;
      if ( v68 )
      {
        if ( v68 != 1 )
        {
LABEL_106:
          v15 = (v16 + 24) & -(__int64)(v16 != 0);
          v76 = v15;
          goto LABEL_97;
        }
        v69 = HDEV[181];
      }
      else
      {
        v69 = HDEV[180];
      }
    }
    else
    {
      v69 = HDEV[179];
    }
    if ( v69 )
    {
      LOBYTE(v62) = 10;
      v16 = HmgShareLock(v69, v62);
      v77 = v16;
    }
    goto LABEL_106;
  }
LABEL_3:
  if ( !v15 )
  {
    goto LABEL_50;
  }
  v17 = *((_QWORD *)v6 + 4);
  v18 = 0;
  *(_QWORD *)v73 = v17;
  v80[0] = (__int16 *)v17;
  v19 = *((_DWORD *)v70 + 1);
  if ( (v19 & 0x4000) != 0 || (*(_DWORD *)v70 & 1) != 0 )
  {
    v59 = *(int *)(v17 + 24);
    v60 = 0;
    if ( (_DWORD)v59 )
    {
      if ( (*(_BYTE *)(v17 + 52) & 0x20) != 0 )
      {
        v60 = *(_DWORD *)(v59 + v17 + 8);
      }
      else
      {
        v60 = *(_DWORD *)(v59 + v17 + 4);
      }
    }
    if ( (*(_BYTE *)(v17 + 52) & 1) == 0 && *(_BYTE *)(v15 + 272) && v60 )
    {
      v18 = 0x4000;
    }
  }
  if ( ((*(_DWORD *)(v9 + 40) & 1) != 0 || *((_DWORD *)v70 + 6))
    && ((*((_DWORD *)v70 + 1) & 0x2000) != 0 || (*(_BYTE *)v70 & 0x20) != 0) )
  {
    v20 = 400;
    if ( *(_DWORD *)(v15 + 268) )
    {
      v20 = *(_DWORD *)(v15 + 268);
    }
    v18 |= ((*(unsigned __int16 *)(v17 + 46) - v20) >> 31) & 0x2000;
  }
  v21 = *(_DWORD *)(v17 + 48);
  if ( (v21 & 1) != 0 && *(int *)(v15 + 252) <= 0 )
  {
    v18 |= 0x8000u;
  }
  if ( (v19 & 0x10000) != 0 && (v21 & 0x40) != 0 )
  {
    v18 |= v19 & 0x10010000;
  }
  memset_0(&v84, 0, sizeof(v84));
  v22 = *(_DWORD *)(v15 + 248);
  v23 = 420LL;
  if ( v22 < 0x1A4 )
  {
    v23 = v22;
  }
  memmove(&v84, (const void *)(v15 + 252), v23);
  v83 = 0LL;
  v84.elfEnumLogfontEx.elfLogFont.lfHeight = *((_DWORD *)v70 + 3);
  v84.elfEnumLogfontEx.elfLogFont.lfWidth = *((_DWORD *)v70 + 2);
  v84.elfEnumLogfontEx.elfLogFont.lfOrientation = *((_DWORD *)v70 + 5);
  v84.elfEnumLogfontEx.elfLogFont.lfEscapement = *((_DWORD *)v70 + 4);
  if ( (*(_DWORD *)(*(_QWORD *)v73 + 48LL) & 0x3000010) == 0 )
  {
LABEL_50:
    *(_QWORD *)this = 0LL;
    goto LABEL_54;
  }
  v75.x = 1;
  v75.y = 1;
  DC::QuickInitXform(*(_QWORD *)v74, (__int64)&v79, 516LL);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 976LL) + 208LL) == 1 )
  {
    NtoD_Win31 = bGetNtoD_Win31(&v83, &v84.elfEnumLogfontEx.elfLogFont, v80, v74, 0, &v75, 1);
  }
  else
  {
    NtoD_Win31 = bGetNtoD(&v83, &v84.elfEnumLogfontEx.elfLogFont, (struct IFIOBJ *)v80, v74, &v75);
  }
  if ( !NtoD_Win31 )
  {
    *(_QWORD *)this = 0LL;
LABEL_79:
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v76);
    return;
  }
  eYX_low = LODWORD(v83.eYX);
  if ( LODWORD(v83.eYX) )
  {
    eYX_low = LODWORD(v83.eYX) ^ 0x80000000;
    LODWORD(v83.eYX) ^= 0x80000000;
  }
  eYY = v83.eYY;
  if ( LODWORD(v83.eYY) )
  {
    LODWORD(eYY) = LODWORD(v83.eYY) ^ 0x80000000;
    LODWORD(v83.eYY) ^= 0x80000000;
  }
  if ( (*((_DWORD *)v80[0] + 12) & 0x1000000) != 0 )
  {
    v83.eXX = eYY;
    LODWORD(v83.eXY) = eYX_low;
    if ( (_DWORD)eYX_low )
    {
      eYX_low = (unsigned int)eYX_low ^ 0x80000000;
      LODWORD(v83.eXY) = eYX_low;
    }
  }
  v28 = *((float *)v70 + 7);
  v83.eXX = v83.eXX * v28;
  v83.eXY = v83.eXY * v28;
  v70 = *(struct _EUDCLOGFONT **)(*(_QWORD *)(W32GetSessionState(v25, eYX_low) + 96) + 20344LL);
  GreAcquireSemaphoreInternal((__int64)v70);
  GrepAcquireLockValidate<17>();
  v81[0] = *(void **)v72;
  v29 = v81[0];
  W32GetSessionState(v31, v30);
  ++v29[17];
  v82 = 0;
  SEMOBJ<17>::vUnlock((__int64 *)&v70, v32);
  v33 = *(_QWORD *)v74;
  v78 = *(_QWORD *)v74 + 320LL;
  v73[0] = *(_DWORD *)(*(_QWORD *)(v33 + 976) + 208LL);
  v79 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v33, v34) + 96) + 20352LL);
  GreAcquireSemaphoreInternal(v79);
  GrepAcquireLockValidate<18>();
  if ( (*(_DWORD *)(v9 + 40) & 0x800000) != 0 )
  {
    v36 = *(_QWORD *)(v9 + 3512);
    v5 = 1;
  }
  else
  {
    v36 = v9;
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
  }
  for ( i = *(_QWORD **)(v36 + 1520); ; i = (_QWORD *)*i )
  {
    if ( (*(_DWORD *)(v9 + 40) & 0x800000) != 0 )
    {
      v38 = *(_QWORD *)(v9 + 3512);
      v5 |= 2u;
    }
    else
    {
      v38 = v9;
    }
    v39 = (_QWORD *)(v38 + 1520);
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
    }
    if ( i == v39 )
    {
      break;
    }
    v70 = 0LL;
    *(_QWORD *)this = i - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v70);
    if ( RFONTOBJ::bMatchRealization(this, &v83, v18, 0, (struct EXFORMOBJ *)&v78, v72, v71, v73[0], 0, 2u) )
    {
      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
      v45 = *(_QWORD *)this + 672LL;
      v46 = *(_QWORD *)v45;
      if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) == v45 )
      {
        v47 = *(_QWORD **)(*(_QWORD *)this + 680LL);
        if ( *v47 == v45 )
        {
          *v47 = v46;
          *(_QWORD *)(v46 + 8) = v47;
          v48 = (__int64 *)(*(_QWORD *)this + 672LL);
          v49 = _bittest((const signed __int32 *)(v9 + 40), 0x17u) ? *(_QWORD *)(v9 + 3512) : v9;
          v50 = (__int64 *)(v49 + 1520);
          v35 = *v50;
          if ( *(__int64 **)(*v50 + 8) == v50 )
          {
            *v48 = v35;
            v48[1] = (__int64)v50;
            *(_QWORD *)(v35 + 8) = v48;
            *v50 = (__int64)v48;
            goto LABEL_52;
          }
        }
      }
LABEL_81:
      __fastfail(3u);
    }
  }
  if ( (*(_DWORD *)(v9 + 40) & 0x800000) != 0 )
  {
    v40 = *(_QWORD *)(v9 + 3512);
    v5 |= 8u;
  }
  else
  {
    v40 = v9;
  }
  if ( (v5 & 8) != 0 )
  {
    v5 &= ~8u;
  }
  for ( j = *(_QWORD **)(v40 + 1536); ; j = (_QWORD *)*j )
  {
    if ( (*(_DWORD *)(v9 + 40) & 0x800000) != 0 )
    {
      v42 = *(_QWORD *)(v9 + 3512);
      v5 |= 0x10u;
    }
    else
    {
      v42 = v9;
    }
    v43 = (_QWORD *)(v42 + 1536);
    if ( (v5 & 0x10) != 0 )
    {
      v5 &= ~0x10u;
    }
    if ( j == v43 )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0;
      goto LABEL_52;
    }
    v70 = 0LL;
    *(_QWORD *)this = j - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v70);
    if ( RFONTOBJ::bMatchRealization(this, &v83, v18, 0, (struct EXFORMOBJ *)&v78, v72, v71, v73[0], 0, 2u) )
    {
      break;
    }
  }
  v51 = *(_QWORD *)this + 672LL;
  v52 = *(_QWORD *)v51;
  if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51 )
  {
    goto LABEL_81;
  }
  v53 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v53 != v51 )
  {
    goto LABEL_81;
  }
  *v53 = v52;
  *(_QWORD *)(v52 + 8) = v53;
  v54 = (*(_DWORD *)(v9 + 40) & 0x800000) != 0 ? *(_DWORD *)(*(_QWORD *)(v9 + 3512) + 1552LL) : *(_DWORD *)(v9 + 1552);
  v55 = v54 - 1;
  if ( (*(_DWORD *)(v9 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 3512) + 1552LL) = v55;
  }
  else
  {
    *(_DWORD *)(v9 + 1552) = v55;
  }
  v56 = (__int64 *)(*(_QWORD *)this + 672LL);
  v57 = (*(_DWORD *)(v9 + 40) & 0x800000) != 0 ? *(_QWORD *)(v9 + 3512) : v9;
  v58 = (__int64 *)(v57 + 1520);
  v35 = *v58;
  if ( *(__int64 **)(*v58 + 8) != v58 )
  {
    goto LABEL_81;
  }
  *v56 = v35;
  v56[1] = (__int64)v58;
  *(_QWORD *)(v35 + 8) = v56;
  *v58 = (__int64)v56;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_52:
  SEMOBJ<18>::vUnlock(&v79, v35);
  if ( v8 )
  {
    GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
    *(_DWORD *)(*(_QWORD *)v74 + 252LL) &= ~1u;
    PFFOBJ::vDeleteRFONTRef(v81, v44);
    goto LABEL_54;
  }
  v64 = (_QWORD *)v9;
  v65 = v74;
  if ( !(unsigned int)RFONTOBJ::bRealizeFont(this, v74, v64, &v84, v72, &v83, &v75, v18, 0, v71, 0, 2u) )
  {
    *(_QWORD *)this = 0LL;
    PFFREFOBJ::~PFFREFOBJ(v81, v66);
    goto LABEL_79;
  }
  GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
  *(_DWORD *)(*(_QWORD *)v65 + 252LL) &= ~1u;
LABEL_54:
  if ( v16 )
  {
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v16);
  }
}
