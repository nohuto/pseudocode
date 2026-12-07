/*
 * XREFs of GreDrawStream
 * Callers:
 *     NtGdiDrawStream
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFREFDC@@QEAA@XZ
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLock@SURFREFDC@@QEAAXPEAUHSURF__@@@Z
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     memset_0
 */

__int64 __fastcall GreDrawStream(Gre::Base *a1, unsigned int a2, int *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v16; // eax
  _DWORD *v17; // r12
  unsigned int v18; // r13d
  struct SURFACE *v19; // r9
  char *v20; // rdx
  int v21; // r11d
  bool v22; // zf
  int v23; // r11d
  int v24; // r8d
  int v25; // eax
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  int v30; // r10d
  int v31; // eax
  int v32; // r9d
  int v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  LONG *v37; // rdx
  LONG left; // r8d
  int v39; // eax
  LONG top; // r10d
  LONG right; // edx
  LONG bottom; // r9d
  __int64 v43; // rbx
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rdx
  struct _XLATEOBJ *v47; // [rsp+68h] [rbp-98h] BYREF
  Gre::Base *v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+78h] [rbp-88h]
  struct SURFACE *v50; // [rsp+80h] [rbp-80h]
  Gre::Base *v51; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v52; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v53[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+C4h] [rbp-3Ch]
  char *v56; // [rsp+C8h] [rbp-38h]
  __int64 v57; // [rsp+D0h] [rbp-30h]
  struct _XLATEOBJ *v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v60; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v61; // [rsp+100h] [rbp+0h] BYREF
  __int64 v62; // [rsp+110h] [rbp+10h]
  int v63; // [rsp+118h] [rbp+18h]
  __int64 v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  __int64 v67; // [rsp+180h] [rbp+80h]
  struct Gre::Base::SESSION_GLOBALS *v68; // [rsp+190h] [rbp+90h]
  Gre::Base *v69; // [rsp+198h] [rbp+98h]
  __int64 v70; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v71[5]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v72[32]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v73[40]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v74[4]; // [rsp+220h] [rbp+120h] BYREF
  Gre::Base *v75; // [rsp+240h] [rbp+140h]
  Gre::Base *v76; // [rsp+248h] [rbp+148h]
  Gre::Base *v77; // [rsp+250h] [rbp+150h]
  struct _RECTL v78; // [rsp+270h] [rbp+170h] BYREF

  v69 = a1;
  v6 = Gre::Base::Globals(a1);
  v68 = v6;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v71, (__int64)a1);
  v7 = 0LL;
  memset(v53, 0, sizeof(v53));
  PushThreadGuardedObject(
    (__int64)v53,
    (__int64)v53,
    (__int64)UnexpectedThreadTerminationHandler<SURFREFDC>::OnUnexpectedThreadTerminationStatic);
  v54 = 0LL;
  v59 = 0LL;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v61);
  v8 = *((_QWORD *)v6 + 472);
  v57 = 0LL;
  v47 = 0LL;
  v49 = 0;
  v56 = 0LL;
  v9 = 0LL;
  v50 = 0LL;
  v10 = 0LL;
  v58 = 0LL;
  v11 = 0LL;
  memset_0(v74, 0, 0x48uLL);
  v55 = 0;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0;
  v64 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 140LL) )
  {
    if ( a2 < 4 )
    {
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v47);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v61, v14);
      SURFREFDC::vUnlock((SURFREFDC *)v53);
      PopThreadGuardedObject((__int64)v53);
      goto LABEL_4;
    }
    v16 = *a3;
    v17 = a3 + 1;
    if ( v16 != 1148352339 )
    {
      goto LABEL_96;
    }
    v18 = a2 - 4;
    v19 = 0LL;
LABEL_9:
    v20 = v56;
    v21 = 1;
    while ( 1 )
    {
      if ( v18 < 4 )
      {
        LODWORD(v11) = v21;
        goto LABEL_96;
      }
      if ( *v17 )
      {
        break;
      }
      v22 = v20 == 0LL;
      if ( v20 )
      {
LABEL_26:
        v19 = v50;
        if ( !v22 && v71[0] && v50 )
        {
          v74[2] = 0LL;
          v52 = 0LL;
          v51 = 0LL;
          v48 = 0LL;
          v74[0] = 72LL;
          v74[1] = 33488896LL;
          if ( !v49 )
          {
            v77 = 0LL;
            v76 = 0LL;
            v75 = 0LL;
LABEL_31:
            if ( (unsigned int)NtGdiDrawStreamInternal(
                                 (struct XDCOBJ *)v71,
                                 (struct EXFORMOBJ *)&v59,
                                 v50,
                                 v58,
                                 &v78,
                                 &v60,
                                 (int)v17 - (int)v20,
                                 v20,
                                 (struct _DRAWSTREAMINFO *)v74) )
            {
              v56 = 0LL;
              v49 = 0;
              EXLATEOBJ::vAltUnlock(&v48);
              EXLATEOBJ::vAltUnlock(&v51);
              EXLATEOBJ::vAltUnlock(&v52);
              v19 = v50;
              goto LABEL_9;
            }
            goto LABEL_94;
          }
          if ( (unsigned int)(*(_DWORD *)(v57 + 96) - v21) <= 2 )
          {
            EXLATEOBJ::vAltUnlock(&v48);
            EXLATEOBJ::vAltUnlock(&v51);
            EXLATEOBJ::vAltUnlock(&v52);
LABEL_49:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v47);
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v61, v34);
            SURFREFDC::vUnlock((SURFREFDC *)v53);
            PopThreadGuardedObject((__int64)v53);
          }
          else
          {
            if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v52, 0LL, 0, v7, v8, v9, v9, 0, 0, 0, 0) )
            {
              v75 = v52;
              if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v51, 0LL, 0, v10, v8, v11, v11, 0, 0, 0, 0) )
              {
                v76 = v51;
                if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v48, 0LL, 0, v8, v10, v11, v11, 0, 0, 0, 0) )
                {
                  v20 = v56;
                  v77 = v48;
                  goto LABEL_31;
                }
              }
            }
LABEL_94:
            EXLATEOBJ::vAltUnlock(&v48);
            EXLATEOBJ::vAltUnlock(&v51);
            EXLATEOBJ::vAltUnlock(&v52);
LABEL_55:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v47);
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v61, v35);
            SURFREFDC::~SURFREFDC((SURFREFDC *)v53);
          }
          LODWORD(v11) = 0;
          goto LABEL_4;
        }
      }
      else
      {
        LODWORD(v48) = 24;
        if ( v18 < 0x18
          || (Gre::Base *)(int)v17[1] != v69
          || !v71[0]
          || (*(_DWORD *)(v71[0] + 36) & 0x10000) != 0
          || !v55 && !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v61, (__int64)v71, 0LL) )
        {
          goto LABEL_55;
        }
        DC::QuickInitXform(v71[0], (__int64)&v70, 516LL);
        v21 = 1;
        v59 = v70;
        if ( (*(_BYTE *)(v70 + 32) & 1) == 0 )
        {
          goto LABEL_49;
        }
        left = v17[2];
        v39 = *(_DWORD *)(v70 + 32) & 0x43;
        top = v17[3];
        right = v17[4];
        bottom = v17[5];
        v43 = v71[0];
        v78.left = left;
        v78.top = top;
        v78.right = right;
        v78.bottom = bottom;
        if ( (_BYTE)v39 == 67
          || (v44 = bCvtPts1(v70, (__int64)&v78, 2LL),
              bottom = v78.bottom,
              v21 = 1,
              right = v78.right,
              top = v78.top,
              left = v78.left,
              v44) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v43 + 976) + 108LL) & 1) != 0 )
          {
            ++left;
            ++right;
            v78.left = left;
            v78.right = right;
          }
        }
        if ( left > right )
        {
          v78.left = right;
          v78.right = left;
        }
        if ( top > bottom )
        {
          v78.top = bottom;
          v78.bottom = top;
        }
        if ( (*(_DWORD *)(v71[0] + 36) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)v71, (struct ERECTL *)&v78);
        }
        v45 = *(_QWORD *)(v71[0] + 496);
        v57 = v45;
        if ( !v45 )
        {
          goto LABEL_49;
        }
        v10 = *(_QWORD *)(v45 + 128);
        v11 = *(_QWORD *)(v71[0] + 88);
        if ( v7 && (*(_DWORD *)(v7 + 24) & 0x2000) != 0 )
        {
          goto LABEL_55;
        }
        v55 = v21;
LABEL_24:
        v19 = v50;
        v18 -= (unsigned int)v48;
        v20 = v56;
        v17 += (unsigned __int64)(unsigned int)v48 >> 2;
        if ( !v18 )
        {
          v22 = v56 == 0LL;
          goto LABEL_26;
        }
      }
    }
    if ( *v17 == 1 )
    {
      v22 = v20 == 0LL;
      if ( v20 )
      {
        goto LABEL_26;
      }
      SURFREFDC::vUnlock((SURFREFDC *)v53);
      LODWORD(v48) = 8;
      if ( v18 < 8 || !v55 )
      {
        goto LABEL_49;
      }
      SURFREFDC::vLock((SURFREFDC *)v53, (int)v17[1]);
      v50 = (struct SURFACE *)v54;
      if ( !v54 )
      {
        goto LABEL_55;
      }
      v7 = *(_QWORD *)(v54 + 128);
      v9 = *((_QWORD *)v68 + 471);
      if ( !v7
        || (*(_DWORD *)(v7 + 24) & 0x2000) != 0
        || v54 == v57
        || *(_DWORD *)(v54 + 96) != 6
        || !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&v47,
                            0LL,
                            *(_DWORD *)(v71[0] + 120),
                            v7,
                            v10,
                            v9,
                            v11,
                            *(_DWORD *)(*(_QWORD *)(v71[0] + 976) + 184LL),
                            *(_DWORD *)(*(_QWORD *)(v71[0] + 976) + 176LL),
                            0,
                            0) )
      {
        goto LABEL_55;
      }
      v58 = v47;
    }
    else
    {
      if ( *v17 != 9 )
      {
        goto LABEL_55;
      }
      LODWORD(v48) = 60;
      if ( v18 < 0x3C )
      {
        goto LABEL_55;
      }
      v23 = v17[9];
      if ( (v23 & 0xFFFFFF80) != 0 )
      {
        goto LABEL_55;
      }
      if ( !v19 )
      {
        goto LABEL_55;
      }
      v24 = v17[5];
      if ( v24 < 0 )
      {
        goto LABEL_55;
      }
      v25 = v17[6];
      if ( v25 < 0 )
      {
        goto LABEL_55;
      }
      v26 = v17[7];
      if ( v26 > *((_DWORD *)v19 + 14) )
      {
        goto LABEL_55;
      }
      v27 = v17[8];
      if ( v27 > *((_DWORD *)v19 + 15) )
      {
        goto LABEL_55;
      }
      v28 = v26 - v24;
      v29 = v27 - v25;
      if ( v28 <= 0 || v29 <= 0 )
      {
        goto LABEL_55;
      }
      if ( (v23 & 0x20) == 0 )
      {
        v30 = v17[10];
        if ( v30 < 0 )
        {
          goto LABEL_49;
        }
        v31 = v17[11];
        if ( v31 < 0 )
        {
          goto LABEL_49;
        }
        v32 = v17[12];
        if ( v32 < 0 )
        {
          goto LABEL_49;
        }
        v33 = v17[13];
        if ( v33 < 0 || v33 > v29 || v30 > v28 || v31 > v28 || v32 > v29 || v30 + v31 > v28 || v33 + v32 > v29 )
        {
          goto LABEL_49;
        }
      }
      if ( (v23 & 0xC) == 0xC )
      {
        goto LABEL_55;
      }
      if ( (v23 & 8) != 0 )
      {
        v17[14] = ulGetNearestIndexFromColorref(v7, v9, (unsigned int)v17[14], 1LL);
      }
      else
      {
        v36 = v49;
        if ( (v23 & 4) != 0 )
        {
          v36 = 1;
        }
        v49 = v36;
      }
      v37 = v17 + 1;
      if ( v56 )
      {
        ERECTL::operator+=((__int64)&v60, (__int64)v37);
      }
      else
      {
        v60.left = *v37;
        v60.top = v17[2];
        v60.right = v17[3];
        v60.bottom = v17[4];
        v56 = (char *)v17;
      }
    }
    v21 = 1;
    goto LABEL_24;
  }
LABEL_96:
  EXLATEOBJ::vAltUnlock((Gre::Base **)&v47);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v61, v46);
  SURFREFDC::~SURFREFDC((SURFREFDC *)v53);
LABEL_4:
  if ( v73[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v71);
  }
  v71[0] = 0LL;
  PopThreadGuardedObject((__int64)v73);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v71);
  PopThreadGuardedObject((__int64)v72);
  return (unsigned int)v11;
}
