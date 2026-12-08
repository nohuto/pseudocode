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
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v15; // eax
  int *v16; // r12
  unsigned int v17; // r13d
  struct SURFACE *v18; // r9
  char *v19; // rdx
  int v20; // r11d
  bool v21; // zf
  int v22; // r11d
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // r10d
  int v30; // eax
  int v31; // r9d
  int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // eax
  struct _RECTL *v36; // rdx
  LONG left; // r8d
  int v38; // eax
  LONG top; // r10d
  LONG right; // edx
  LONG bottom; // r9d
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rdx
  struct _XLATEOBJ *v46; // [rsp+68h] [rbp-98h] BYREF
  Gre::Base *v47; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  struct SURFACE *v49; // [rsp+80h] [rbp-80h]
  Gre::Base *v50; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v51; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v52[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-48h]
  int v54; // [rsp+C4h] [rbp-3Ch]
  char *v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  struct _XLATEOBJ *v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v59; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v60; // [rsp+100h] [rbp+0h] BYREF
  __int64 v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+118h] [rbp+18h]
  __int64 v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  __int64 v66; // [rsp+180h] [rbp+80h]
  struct Gre::Base::SESSION_GLOBALS *v67; // [rsp+190h] [rbp+90h]
  Gre::Base *v68; // [rsp+198h] [rbp+98h]
  __int64 v69; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v70[5]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v71[32]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v72[40]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v73[4]; // [rsp+220h] [rbp+120h] BYREF
  Gre::Base *v74; // [rsp+240h] [rbp+140h]
  Gre::Base *v75; // [rsp+248h] [rbp+148h]
  Gre::Base *v76; // [rsp+250h] [rbp+150h]
  struct _RECTL v77; // [rsp+270h] [rbp+170h] BYREF

  v68 = a1;
  v6 = Gre::Base::Globals(a1);
  v67 = v6;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v70, (__int64)a1);
  v7 = 0LL;
  memset(v52, 0, sizeof(v52));
  PushThreadGuardedObject(
    (__int64)v52,
    (__int64)v52,
    (__int64)UnexpectedThreadTerminationHandler<SURFREFDC>::OnUnexpectedThreadTerminationStatic);
  v53 = 0LL;
  v58 = 0LL;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v60);
  v8 = *((_QWORD *)v6 + 472);
  v56 = 0LL;
  v46 = 0LL;
  v48 = 0;
  v55 = 0LL;
  v9 = 0LL;
  v49 = 0LL;
  v10 = 0LL;
  v57 = 0LL;
  v11 = 0LL;
  memset_0(v73, 0, 0x48uLL);
  v54 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0;
  v63 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v12) + 96) + 140LL) )
  {
    if ( a2 < 4 )
    {
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v46);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v60, v13);
      SURFREFDC::vUnlock((SURFREFDC *)v52);
      PopThreadGuardedObject((__int64)v52);
      goto LABEL_4;
    }
    v15 = *a3;
    v16 = a3 + 1;
    if ( v15 != 1148352339 )
    {
      goto LABEL_96;
    }
    v17 = a2 - 4;
    v18 = 0LL;
LABEL_9:
    v19 = v55;
    v20 = 1;
    while ( 1 )
    {
      if ( v17 < 4 )
      {
        LODWORD(v11) = v20;
        goto LABEL_96;
      }
      if ( *v16 )
      {
        break;
      }
      v21 = v19 == 0LL;
      if ( v19 )
      {
LABEL_26:
        v18 = v49;
        if ( !v21 && v70[0] && v49 )
        {
          v73[2] = 0LL;
          v51 = 0LL;
          v50 = 0LL;
          v47 = 0LL;
          v73[0] = 72LL;
          v73[1] = 33488896LL;
          if ( !v48 )
          {
            v76 = 0LL;
            v75 = 0LL;
            v74 = 0LL;
LABEL_31:
            if ( (unsigned int)NtGdiDrawStreamInternal(
                                 (struct XDCOBJ *)v70,
                                 (struct EXFORMOBJ *)&v58,
                                 v49,
                                 v57,
                                 &v77,
                                 &v59,
                                 (int)v16 - (int)v19,
                                 v19,
                                 (struct _DRAWSTREAMINFO *)v73) )
            {
              v55 = 0LL;
              v48 = 0;
              EXLATEOBJ::vAltUnlock(&v47);
              EXLATEOBJ::vAltUnlock(&v50);
              EXLATEOBJ::vAltUnlock(&v51);
              v18 = v49;
              goto LABEL_9;
            }
            goto LABEL_94;
          }
          if ( (unsigned int)(*(_DWORD *)(v56 + 96) - v20) <= 2 )
          {
            EXLATEOBJ::vAltUnlock(&v47);
            EXLATEOBJ::vAltUnlock(&v50);
            EXLATEOBJ::vAltUnlock(&v51);
LABEL_49:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v46);
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v60, v33);
            SURFREFDC::vUnlock((SURFREFDC *)v52);
            PopThreadGuardedObject((__int64)v52);
          }
          else
          {
            if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v51, 0LL, 0, v7, v8, v9, v9, 0, 0, 0, 0) )
            {
              v74 = v51;
              if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v50, 0LL, 0, v10, v8, v11, v11, 0, 0, 0, 0) )
              {
                v75 = v50;
                if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v47, 0LL, 0, v8, v10, v11, v11, 0, 0, 0, 0) )
                {
                  v19 = v55;
                  v76 = v47;
                  goto LABEL_31;
                }
              }
            }
LABEL_94:
            EXLATEOBJ::vAltUnlock(&v47);
            EXLATEOBJ::vAltUnlock(&v50);
            EXLATEOBJ::vAltUnlock(&v51);
LABEL_55:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v46);
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v60, v34);
            SURFREFDC::~SURFREFDC((SURFREFDC *)v52);
          }
          LODWORD(v11) = 0;
          goto LABEL_4;
        }
      }
      else
      {
        LODWORD(v47) = 24;
        if ( v17 < 0x18
          || (Gre::Base *)v16[1] != v68
          || !v70[0]
          || (*(_DWORD *)(v70[0] + 36) & 0x10000) != 0
          || !v54 && !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v60, (__int64)v70, 0LL) )
        {
          goto LABEL_55;
        }
        DC::QuickInitXform(v70[0], (__int64)&v69, 516LL);
        v20 = 1;
        v58 = v69;
        if ( (*(_BYTE *)(v69 + 32) & 1) == 0 )
        {
          goto LABEL_49;
        }
        left = v16[2];
        v38 = *(_DWORD *)(v69 + 32) & 0x43;
        top = v16[3];
        right = v16[4];
        bottom = v16[5];
        v42 = v70[0];
        v77.left = left;
        v77.top = top;
        v77.right = right;
        v77.bottom = bottom;
        if ( (_BYTE)v38 == 67
          || (v43 = bCvtPts1(v69, (__int64)&v77, 2LL),
              bottom = v77.bottom,
              v20 = 1,
              right = v77.right,
              top = v77.top,
              left = v77.left,
              v43) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v42 + 976) + 108LL) & 1) != 0 )
          {
            ++left;
            ++right;
            v77.left = left;
            v77.right = right;
          }
        }
        if ( left > right )
        {
          v77.left = right;
          v77.right = left;
        }
        if ( top > bottom )
        {
          v77.top = bottom;
          v77.bottom = top;
        }
        if ( (*(_DWORD *)(v70[0] + 36) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)v70, (struct ERECTL *)&v77);
        }
        v44 = *(_QWORD *)(v70[0] + 496);
        v56 = v44;
        if ( !v44 )
        {
          goto LABEL_49;
        }
        v10 = *(_QWORD *)(v44 + 128);
        v11 = *(_QWORD *)(v70[0] + 88);
        if ( v7 && (*(_DWORD *)(v7 + 24) & 0x2000) != 0 )
        {
          goto LABEL_55;
        }
        v54 = v20;
LABEL_24:
        v18 = v49;
        v17 -= (unsigned int)v47;
        v19 = v55;
        v16 += (unsigned __int64)(unsigned int)v47 >> 2;
        if ( !v17 )
        {
          v21 = v55 == 0LL;
          goto LABEL_26;
        }
      }
    }
    if ( *v16 == 1 )
    {
      v21 = v19 == 0LL;
      if ( v19 )
      {
        goto LABEL_26;
      }
      SURFREFDC::vUnlock((SURFREFDC *)v52);
      LODWORD(v47) = 8;
      if ( v17 < 8 || !v54 )
      {
        goto LABEL_49;
      }
      SURFREFDC::vLock((SURFREFDC *)v52, v16[1]);
      v49 = (struct SURFACE *)v53;
      if ( !v53 )
      {
        goto LABEL_55;
      }
      v7 = *(_QWORD *)(v53 + 128);
      v9 = *((_QWORD *)v67 + 471);
      if ( !v7
        || (*(_DWORD *)(v7 + 24) & 0x2000) != 0
        || v53 == v56
        || *(_DWORD *)(v53 + 96) != 6
        || !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&v46,
                            0LL,
                            *(_DWORD *)(v70[0] + 120),
                            v7,
                            v10,
                            v9,
                            v11,
                            *(_DWORD *)(*(_QWORD *)(v70[0] + 976) + 184LL),
                            *(_DWORD *)(*(_QWORD *)(v70[0] + 976) + 176LL),
                            0,
                            0) )
      {
        goto LABEL_55;
      }
      v57 = v46;
    }
    else
    {
      if ( *v16 != 9 )
      {
        goto LABEL_55;
      }
      LODWORD(v47) = 60;
      if ( v17 < 0x3C )
      {
        goto LABEL_55;
      }
      v22 = v16[9];
      if ( (v22 & 0xFFFFFF80) != 0 )
      {
        goto LABEL_55;
      }
      if ( !v18 )
      {
        goto LABEL_55;
      }
      v23 = v16[5];
      if ( v23 < 0 )
      {
        goto LABEL_55;
      }
      v24 = v16[6];
      if ( v24 < 0 )
      {
        goto LABEL_55;
      }
      v25 = v16[7];
      if ( v25 > *((_DWORD *)v18 + 14) )
      {
        goto LABEL_55;
      }
      v26 = v16[8];
      if ( v26 > *((_DWORD *)v18 + 15) )
      {
        goto LABEL_55;
      }
      v27 = v25 - v23;
      v28 = v26 - v24;
      if ( v27 <= 0 || v28 <= 0 )
      {
        goto LABEL_55;
      }
      if ( (v22 & 0x20) == 0 )
      {
        v29 = v16[10];
        if ( v29 < 0 )
        {
          goto LABEL_49;
        }
        v30 = v16[11];
        if ( v30 < 0 )
        {
          goto LABEL_49;
        }
        v31 = v16[12];
        if ( v31 < 0 )
        {
          goto LABEL_49;
        }
        v32 = v16[13];
        if ( v32 < 0 || v32 > v28 || v29 > v27 || v30 > v27 || v31 > v28 || v29 + v30 > v27 || v32 + v31 > v28 )
        {
          goto LABEL_49;
        }
      }
      if ( (v22 & 0xC) == 0xC )
      {
        goto LABEL_55;
      }
      if ( (v22 & 8) != 0 )
      {
        v16[14] = ulGetNearestIndexFromColorref(v7, v9, (unsigned int)v16[14], 1LL);
      }
      else
      {
        v35 = v48;
        if ( (v22 & 4) != 0 )
        {
          v35 = 1;
        }
        v48 = v35;
      }
      v36 = (struct _RECTL *)(v16 + 1);
      if ( v55 )
      {
        ERECTL::operator+=(&v59, v36);
      }
      else
      {
        v59.left = v36->left;
        v59.top = v16[2];
        v59.right = v16[3];
        v59.bottom = v16[4];
        v55 = (char *)v16;
      }
    }
    v20 = 1;
    goto LABEL_24;
  }
LABEL_96:
  EXLATEOBJ::vAltUnlock((Gre::Base **)&v46);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v60, v45);
  SURFREFDC::~SURFREFDC((SURFREFDC *)v52);
LABEL_4:
  if ( v72[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v70);
  }
  v70[0] = 0LL;
  PopThreadGuardedObject((__int64)v72);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v70);
  PopThreadGuardedObject((__int64)v71);
  return (unsigned int)v11;
}
