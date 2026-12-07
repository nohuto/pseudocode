/*
 * XREFs of ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?OffCopyBitsInternal@@YAHP6AHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z40401234@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpReadFromScreen(struct _SPRITESTATE *a1, struct _POINTL *a2, struct _SURFOBJ *a3, struct _RECTL *a4)
{
  struct REGION *v4; // rbx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // ecx
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  char *p_hdev; // r15
  __int64 v15; // rsi
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  bool v17; // zf
  __int64 v18; // r14
  __int64 v19; // rdx
  BOOL (__stdcall *v20)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  HDEV hdev; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  struct _XLATEOBJ *v56; // [rsp+60h] [rbp-A0h] BYREF
  struct _XLATEOBJ *v57; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v58; // [rsp+70h] [rbp-90h]
  struct _POINTL *v59; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v61; // [rsp+88h] [rbp-78h]
  struct _RECTL *v62; // [rsp+90h] [rbp-70h]
  struct _POINTL *v63; // [rsp+98h] [rbp-68h]
  _BYTE v64[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct _SURFOBJ *v65; // [rsp+C0h] [rbp-40h]
  _BYTE v66[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v67[52]; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v68; // [rsp+108h] [rbp+8h]
  __int64 v69; // [rsp+120h] [rbp+20h]
  int v70; // [rsp+128h] [rbp+28h]
  int v71; // [rsp+150h] [rbp+50h]
  __int64 v72; // [rsp+160h] [rbp+60h]
  int v73; // [rsp+168h] [rbp+68h]

  v4 = (struct REGION *)*((_QWORD *)a1 + 130);
  v62 = a4;
  v63 = a2;
  v69 = 0LL;
  v70 = 0;
  v71 = 1;
  v72 = 0LL;
  v68 = 0LL;
  v73 = 0;
  v58 = 0LL;
  if ( v4 )
  {
    v8 = bConcurrent(a1, (__int64)a2);
    ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v66, v8, v4, (struct ERECTL *)a4, 0);
    if ( ERECTL::bEmpty((ERECTL *)v67) )
    {
      goto LABEL_61;
    }
    v58 = (struct _CLIPOBJ *)v66;
  }
  v9 = *((_QWORD *)a1 + 4);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 88);
    if ( (v11 & 0x80004000) != 0 && (v11 & 0x200) == 0 )
    {
      v10 = v9 - 24;
      GreLockDisplayDevice(*(_QWORD *)(v9 - 24 + 48));
    }
  }
  p_pvScan0 = 0LL;
  if ( a3 )
  {
    hsurf = (int)a3[1].hsurf;
    if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
    {
      p_pvScan0 = &a3[-1].pvScan0;
      GreLockDisplayDevice((__int64)a3->hdev);
    }
  }
  p_hdev = (char *)*((_QWORD *)a1 + 4);
  v57 = 0LL;
  v56 = 0LL;
  v60 = 0LL;
  v59 = (struct _POINTL *)&v60;
  if ( ((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) == 0 )
  {
    goto LABEL_57;
  }
  v15 = *(_QWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x30);
  v16 = Gre::Base::Globals((Gre::Base *)(p_hdev - 24));
  v17 = (*(_DWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x70) & 0x80000) == 0;
  v61 = v16;
  if ( v17 || (v18 = *(_QWORD *)(v15 + 24), v15 == v18) )
  {
    if ( !_bittest((const signed __int32 *)&a3[1].hsurf, 0xAu) && *((_QWORD *)p_hdev + 3) )
    {
      if ( *((_WORD *)p_hdev + 38) != 1 )
      {
LABEL_36:
        if ( _bittest((const signed __int32 *)p_hdev + 22, 0xAu) )
        {
          hdev = (HDEV)*((_QWORD *)p_hdev + 3);
LABEL_54:
          v20 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)hdev + 165);
          goto LABEL_56;
        }
        goto LABEL_55;
      }
      if ( !bAllowShareAccess((struct _SURFOBJ *)p_hdev)
        || !GreGetCurrentThread(v22, v21)
        || !*((_QWORD *)GreGetCurrentThread(v24, v23) + 34)
        || !*((_DWORD *)GreGetCurrentThread(v26, v25) + 87) && !*((_DWORD *)GreGetCurrentThread(v28, v27) + 88)
        || (v30 = *((_QWORD *)GreGetCurrentThread(v28, v27) + 34), !_bittest((const signed __int32 *)(v30 + 20), 0xAu)) )
      {
        if ( *((_WORD *)p_hdev + 38) == 1
          && bAllowShareAccess((struct _SURFOBJ *)p_hdev)
          && GreGetCurrentThread(v32, v31)
          && *((_QWORD *)GreGetCurrentThread(v34, v33) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v36, v35) + 87) || *((_DWORD *)GreGetCurrentThread(v38, v37) + 88)) )
        {
          goto LABEL_55;
        }
        goto LABEL_36;
      }
LABEL_45:
      v20 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread(v30, v29) + 34)
                                                                                                 + 80LL);
LABEL_56:
      OffCopyBitsInternal(
        (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))v20,
        v63,
        a3,
        v59,
        (struct _SURFOBJ *)p_hdev,
        v58,
        v57,
        v62,
        (struct _POINTL *)v62);
      goto LABEL_57;
    }
    if ( a3->iType == 1 )
    {
      if ( bAllowShareAccess(a3)
        && GreGetCurrentThread(v41, v40)
        && *((_QWORD *)GreGetCurrentThread(v43, v42) + 34)
        && (*((_DWORD *)GreGetCurrentThread(v45, v44) + 87) || *((_DWORD *)GreGetCurrentThread(v47, v46) + 88)) )
      {
        v30 = *((_QWORD *)GreGetCurrentThread(v47, v46) + 34);
        if ( _bittest((const signed __int32 *)(v30 + 20), 0xAu) )
        {
          goto LABEL_45;
        }
      }
      if ( a3->iType == 1
        && bAllowShareAccess(a3)
        && GreGetCurrentThread(v49, v48)
        && *((_QWORD *)GreGetCurrentThread(v51, v50) + 34)
        && (*((_DWORD *)GreGetCurrentThread(v53, v52) + 87) || *((_DWORD *)GreGetCurrentThread(v55, v54) + 88)) )
      {
        goto LABEL_55;
      }
    }
    if ( _bittest((const signed __int32 *)&a3[1].hsurf, 0xAu) )
    {
      hdev = a3->hdev;
      goto LABEL_54;
    }
LABEL_55:
    v20 = EngCopyBits;
    goto LABEL_56;
  }
  v19 = *(_QWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x90);
  v59 = (struct _POINTL *)(v15 + 2576);
  SURFREF::SURFREF((SURFREF *)v64, v19, v16);
  if ( v65
    && (unsigned int)EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)&v56,
                       0LL,
                       0,
                       *(_QWORD *)(v18 + 1792),
                       *(_QWORD *)(v15 + 1792),
                       *((_QWORD *)v61 + 471),
                       *((_QWORD *)v61 + 471),
                       0,
                       0,
                       0,
                       0x2000) )
  {
    p_hdev = (char *)v65;
    v57 = v56;
    if ( v65 )
    {
      p_hdev = (char *)&v65->hdev;
    }
    v20 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v18 + 2832);
    SURFREF::~SURFREF((SURFREF *)v64);
    goto LABEL_56;
  }
  SURFREF::~SURFREF((SURFREF *)v64);
LABEL_57:
  EXLATEOBJ::vAltUnlock((Gre::Base **)&v56);
  if ( p_pvScan0 )
  {
    GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
  }
  if ( v10 )
  {
    GreUnlockDisplayDevice(*(_QWORD *)(v10 + 48));
  }
LABEL_61:
  ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v66);
}
