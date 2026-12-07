/*
 * XREFs of ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callers:
 *     NtGdiFlushUserBatch
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0GdiBatchProcessingStatus@@QEAA@PEAU_TEB@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1GdiBatchProcessingStatus@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GrepBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GrepSelectFont@@YAPEAUHFONT__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     GreEnableAppContainerRestriction
 */

void __fastcall NtGdiFlushUserBatchInternal(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // r9
  struct _TEB *v4; // rbx
  ULONG *Buffer; // r13
  HDC v6; // rdx
  int *v7; // rcx
  ULONG Offset; // eax
  ULONG v9; // edi
  int v10; // edx
  int v11; // ecx
  __int64 SessionState; // rax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r12
  int v18; // edx
  GDI_TEB_BATCH *v19; // rcx
  int v20; // ecx
  __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ebx
  ULONG v26; // eax
  ULONG v27; // r8d
  int v28; // r9d
  int v29; // ecx
  int v30; // eax
  int v31; // r9d
  DC *v32; // rcx
  __int64 v33; // rax
  int v34; // edi
  unsigned int v35; // r10d
  unsigned int v36; // r11d
  unsigned int v37; // esi
  unsigned int v38; // r14d
  unsigned int v39; // r15d
  ULONG v40; // r8d
  __int64 v41; // r8
  __int64 v42; // rbx
  int v43; // rax^4
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  LONG v48; // r15d
  ROP4 v49; // edi
  DC *v50; // r9
  __int64 v51; // rcx
  int v52; // r14d
  ULONG v53; // edx
  __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned int v56; // esi
  __int64 v57; // r8
  unsigned int v58; // ebx
  LONG top; // rax^4
  _DWORD *v60; // rcx
  int v61; // edi
  int v62; // esi
  int v63; // r14d
  int v64; // r15d
  struct EXFORMOBJ *v65; // rdx
  struct SURFACE *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  struct OPTAPIDCOBJ *v71; // [rsp+28h] [rbp-3B0h]
  char v72; // [rsp+70h] [rbp-368h]
  ULONG GdiBatchCount; // [rsp+8Ch] [rbp-34Ch]
  int v74; // [rsp+90h] [rbp-348h]
  unsigned int v75; // [rsp+90h] [rbp-348h]
  unsigned int v76; // [rsp+94h] [rbp-344h]
  unsigned int v77; // [rsp+94h] [rbp-344h]
  int v78; // [rsp+9Ch] [rbp-33Ch]
  LONG v79; // [rsp+A8h] [rbp-330h]
  int v80; // [rsp+ACh] [rbp-32Ch]
  LONG v81; // [rsp+B0h] [rbp-328h]
  unsigned int v82; // [rsp+B4h] [rbp-324h]
  unsigned int v83; // [rsp+B8h] [rbp-320h]
  unsigned int v84; // [rsp+BCh] [rbp-31Ch]
  unsigned int v85; // [rsp+C0h] [rbp-318h]
  int v86; // [rsp+C4h] [rbp-314h]
  unsigned __int64 v87; // [rsp+D0h] [rbp-308h]
  int v88; // [rsp+D8h] [rbp-300h]
  DC *v89[14]; // [rsp+E0h] [rbp-2F8h] BYREF
  ROP4 v90; // [rsp+150h] [rbp-288h]
  int v91; // [rsp+154h] [rbp-284h]
  _DWORD v92[2]; // [rsp+158h] [rbp-280h] BYREF
  GDI_TEB_BATCH *p_GdiTebBatch; // [rsp+160h] [rbp-278h]
  struct _TEB *Self; // [rsp+168h] [rbp-270h]
  HDC HDC; // [rsp+170h] [rbp-268h]
  __int64 v96; // [rsp+178h] [rbp-260h]
  __int64 v97; // [rsp+180h] [rbp-258h]
  HFONT v98; // [rsp+188h] [rbp-250h]
  __int64 v99; // [rsp+190h] [rbp-248h] BYREF
  __int64 v100; // [rsp+198h] [rbp-240h]
  __int64 v101; // [rsp+1A0h] [rbp-238h]
  __int64 v102; // [rsp+1A8h] [rbp-230h]
  ULONG *p_GdiBatchCount; // [rsp+1B0h] [rbp-228h]
  __int64 v104; // [rsp+1B8h] [rbp-220h]
  unsigned int v105; // [rsp+1C0h] [rbp-218h]
  unsigned int v106; // [rsp+1C4h] [rbp-214h]
  unsigned int v107; // [rsp+1C8h] [rbp-210h]
  ULONG v108; // [rsp+1CCh] [rbp-20Ch]
  ULONG v109; // [rsp+1D0h] [rbp-208h]
  ULONG v110; // [rsp+1D4h] [rbp-204h]
  int v111; // [rsp+1D8h] [rbp-200h]
  int v112; // [rsp+1DCh] [rbp-1FCh]
  unsigned int v113; // [rsp+1E0h] [rbp-1F8h]
  unsigned int v114; // [rsp+1E4h] [rbp-1F4h]
  unsigned int v115; // [rsp+1E8h] [rbp-1F0h]
  unsigned int v116; // [rsp+1ECh] [rbp-1ECh]
  unsigned int v117; // [rsp+1F0h] [rbp-1E8h]
  unsigned int v118; // [rsp+1F4h] [rbp-1E4h]
  ULONG v119; // [rsp+1F8h] [rbp-1E0h]
  ULONG v120; // [rsp+1FCh] [rbp-1DCh]
  unsigned int v121; // [rsp+200h] [rbp-1D8h]
  LONG v122; // [rsp+204h] [rbp-1D4h]
  LONG v123; // [rsp+208h] [rbp-1D0h]
  int v124; // [rsp+20Ch] [rbp-1CCh]
  LONG v125; // [rsp+210h] [rbp-1C8h]
  ULONG v126; // [rsp+214h] [rbp-1C4h]
  __int64 v127; // [rsp+218h] [rbp-1C0h]
  unsigned int v128; // [rsp+220h] [rbp-1B8h]
  _BYTE v129[16]; // [rsp+228h] [rbp-1B0h] BYREF
  __int64 v130; // [rsp+238h] [rbp-1A0h]
  _BYTE v131[64]; // [rsp+240h] [rbp-198h] BYREF
  _BYTE v132[144]; // [rsp+280h] [rbp-158h] BYREF
  _BYTE v133[128]; // [rsp+310h] [rbp-C8h] BYREF
  struct _RECTL v134; // [rsp+390h] [rbp-48h] BYREF
  struct _RECTL v135; // [rsp+3A0h] [rbp-38h] BYREF

  Self = (struct _TEB *)KeGetPcr()->NtTib.Self;
  v86 = 1;
  CurrentThread = GreGetCurrentThread(a1, a2);
  if ( CurrentThread )
  {
    v3 = *((_QWORD *)CurrentThread + 42);
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 && *(_BYTE *)(v3 + 80) )
  {
    LODWORD(v71) = 0;
    GrepCaptureLiveMemoryDump(400LL, 52LL, 4LL, v3, 0LL, (__int64)v71);
  }
  v4 = Self;
  p_GdiBatchCount = &Self->GdiBatchCount;
  GdiBatchCount = Self->GdiBatchCount;
  Buffer = Self->GdiTebBatch.Buffer;
  Self->GdiBatchCount = 0;
  p_GdiTebBatch = &v4->GdiTebBatch;
  v4->GdiTebBatch.Offset &= 0xC0000000;
  v87 = (unsigned __int64)(Buffer + 310);
  if ( GdiBatchCount - 1 > 0x134 )
  {
    goto LABEL_8;
  }
  HDC = 0LL;
  GdiBatchProcessingStatus::GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v129, v4);
  HDC = (HDC)v4->GdiTebBatch.HDC;
  v6 = HDC;
  v7 = (int *)p_GdiTebBatch;
  Offset = p_GdiTebBatch->Offset;
  v9 = p_GdiTebBatch->Offset >> 31;
  v4->GdiTebBatch.HDC = 0LL;
  *v7 = Offset & 0x7FFFFFFF;
  if ( !v6 )
  {
    goto LABEL_6;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v89, (__int64)v6);
  if ( v89[0] )
  {
    SessionState = W32GetSessionState(v11, v10);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v131,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( !v131[48] )
    {
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v131);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v89);
      GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v129);
      return;
    }
    v13 = *((unsigned __int16 *)v89[0] + 6);
    v92[0] = 23;
    v92[1] = v13;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v132);
    v72 = 0;
    if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer() && !(_BYTE)v9 )
    {
      v72 = 1;
      GreEnableAppContainerRestriction(0LL, v14);
    }
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v132, (__int64)v89, 0LL) )
    {
      v86 = 0;
      v127 = *(_QWORD *)(*((_QWORD *)v89[0] + 122) + 160LL);
      while ( 1 )
      {
        v16 = 1;
        v15 = *((unsigned __int16 *)Buffer + 1);
        v112 = *((unsigned __int16 *)Buffer + 1);
        v17 = *(unsigned __int16 *)Buffer;
        if ( (unsigned __int64)Buffer + v17 > v87 )
        {
LABEL_29:
          *p_GdiBatchCount = 0;
          v19 = p_GdiTebBatch;
          p_GdiTebBatch->Offset &= 0xC0000000;
          v19->Offset &= ~0x80000000;
          *(_QWORD *)(*((_QWORD *)v89[0] + 122) + 160LL) = v127;
          *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 0x1000u;
          goto LABEL_30;
        }
        if ( !(_DWORD)v15 )
        {
          break;
        }
        v15 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v15 )
        {
          if ( v72 )
          {
            goto LABEL_27;
          }
          if ( (unsigned int)v17 < 0x38 )
          {
            goto LABEL_27;
          }
          GreProbeUntrustedVaRange((__int64)Buffer, v87 - (_QWORD)Buffer, 1LL, 8LL);
          v113 = Buffer[3];
          v31 = v113;
          v15 = (unsigned int)(v17 - 48);
          if ( v113 >= 0xAAAAAAA || 24 * (unsigned __int64)v113 > (unsigned int)v15 )
          {
            goto LABEL_27;
          }
          v32 = v89[0];
          v33 = *((_QWORD *)v89[0] + 122);
          v34 = *(_DWORD *)(v33 + 192);
          v74 = *(_DWORD *)(v33 + 196);
          v35 = Buffer[2];
          v114 = v35;
          v36 = Buffer[4];
          v115 = v36;
          v37 = Buffer[5];
          v116 = v37;
          v38 = Buffer[7];
          v117 = v38;
          v39 = Buffer[8];
          v118 = v39;
          v119 = Buffer[6];
          v40 = Buffer[9];
          v120 = v40;
          v76 = Buffer[1];
          v121 = v76;
          if ( v34 != v119 )
          {
            *(_DWORD *)(v33 + 192) = v119;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 196LL) = v40;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
            v32 = v89[0];
          }
          v41 = *((_QWORD *)v32 + 122);
          v42 = *(_QWORD *)(v41 + 324);
          v104 = *((_QWORD *)Buffer + 5);
          v43 = HIDWORD(v104);
          if ( v42 != v104 )
          {
            *(_DWORD *)(v41 + 324) = v104;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 328LL) = v43;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 340LL) |= 0x2010u;
          }
          GrepPolyPatBlt((struct XDCOBJ *)v89, v76, (struct _POLYPATBLT *)(Buffer + 12), v31, v35, v36, v37, v38, v39);
          v44 = *((_QWORD *)v89[0] + 122);
          if ( v34 != *(_DWORD *)(v44 + 192) )
          {
            *(_DWORD *)(v44 + 192) = v34;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 196LL) = v74;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
          }
          v45 = *((_QWORD *)v89[0] + 122);
          if ( v42 == *(_QWORD *)(v45 + 324) )
          {
            goto LABEL_27;
          }
          *(_DWORD *)(v45 + 324) = v42;
          v46 = *((_QWORD *)v89[0] + 122);
          v47 = HIDWORD(v42);
          goto LABEL_93;
        }
        v15 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v15 )
        {
          if ( !v72 )
          {
            GrepBatchTextOut(
              (struct XDCOBJ *)v89,
              (struct _BATCHTEXTOUT *)Buffer,
              v17,
              (const struct RFONTOBJ::Tag *)v92);
          }
          goto LABEL_27;
        }
        v15 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v15 )
        {
          if ( !v72 )
          {
            GrepBatchTextOutRect(
              (struct XDCOBJ *)v89,
              (struct _BATCHTEXTOUTRECT *)Buffer,
              v17,
              (const struct RFONTOBJ::Tag *)v92);
          }
          goto LABEL_27;
        }
        v15 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v15 )
        {
          v26 = 0;
          v27 = 0;
          if ( (unsigned int)v17 >= 0xC )
          {
            v26 = Buffer[1];
            v27 = Buffer[2];
          }
          else
          {
            v16 = 0;
          }
          if ( v16 )
          {
            v15 = (__int64)v89[0];
            *((_DWORD *)v89[0] + 31) = v26;
            *(_DWORD *)(v15 + 128) = v27;
            v28 = *(_DWORD *)(v15 + 40) & 1;
            if ( v28 )
            {
              v29 = *(_DWORD *)(v15 + 1024);
            }
            else
            {
              v29 = *(_DWORD *)(v15 + 1016);
            }
            *(_DWORD *)(v15 + 1192) = v26 + v29;
            if ( v28 )
            {
              v30 = *(_DWORD *)(v15 + 1028);
            }
            else
            {
              v30 = *(_DWORD *)(v15 + 1020);
            }
            *(_DWORD *)(v15 + 1196) = v27 + v30;
          }
          goto LABEL_27;
        }
        v15 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v15 )
        {
          v135 = 0LL;
          v25 = 0;
          if ( (unsigned int)v17 < 0x18 )
          {
            v16 = 0;
          }
          else
          {
            v135 = *(struct _RECTL *)(Buffer + 2);
            v25 = Buffer[1];
          }
          if ( v16 )
          {
            DEVLOCKOBJ::vFlushSpriteUpdates((DEVLOCKOBJ *)v132, 0);
            GreExtSelectClipRgnLocked(v89, &v135, v25);
          }
          goto LABEL_27;
        }
        v18 = v15 - 1;
        if ( v18 )
        {
          v15 = (unsigned int)(v18 - 1);
          if ( !(_DWORD)v15 )
          {
            v24 = 0LL;
            v97 = 0LL;
            if ( (unsigned int)v17 >= 0x10 )
            {
              v24 = *((_QWORD *)Buffer + 1);
              v97 = v24;
            }
            else
            {
              v16 = 0;
            }
LABEL_46:
            if ( v16 )
            {
              NtGdiDeleteObjectApp(v24);
            }
            goto LABEL_27;
          }
          if ( (_DWORD)v15 == 1 )
          {
            v24 = 0LL;
            v96 = 0LL;
            if ( (unsigned int)v17 < 0x10 )
            {
              v16 = 0;
            }
            else
            {
              v24 = *((_QWORD *)Buffer + 1);
              v96 = v24;
            }
            goto LABEL_46;
          }
        }
        else
        {
          v15 = 0LL;
          v98 = 0LL;
          if ( (unsigned int)v17 < 0x10 )
          {
            v16 = 0;
          }
          else
          {
            v15 = *((_QWORD *)Buffer + 1);
            v98 = (HFONT)v15;
          }
          if ( v16 )
          {
            GrepSelectFont((struct XDCOBJ *)v89, v15, 0);
          }
        }
LABEL_27:
        --GdiBatchCount;
        Buffer = (ULONG *)((char *)Buffer + (((_DWORD)v17 + 7) & 0xFFFFFFF8));
        if ( !GdiBatchCount || (unsigned __int64)(Buffer + 1) >= v87 )
        {
          goto LABEL_29;
        }
      }
      if ( (unsigned int)v17 < 0x48 )
      {
        goto LABEL_27;
      }
      if ( v72 )
      {
        goto LABEL_27;
      }
      v48 = Buffer[1];
      v78 = v48;
      v122 = v48;
      v79 = Buffer[2];
      v123 = v79;
      v80 = Buffer[3];
      v124 = v80;
      v81 = Buffer[4];
      v125 = v81;
      v126 = Buffer[8];
      v85 = Buffer[9];
      v128 = v85;
      v84 = Buffer[10];
      v105 = v84;
      v83 = Buffer[15];
      v106 = v83;
      v82 = Buffer[16];
      v107 = v82;
      v49 = (BYTE2(v126) << 8) | BYTE2(v126);
      v90 = v49;
      if ( ((BYTE2(v126) ^ (unsigned __int8)(4 * BYTE2(v126))) & 0xCC) != 0 )
      {
        goto LABEL_27;
      }
      v104 = *(_QWORD *)(*((_QWORD *)v89[0] + 122) + 160LL);
      v75 = 0;
      v77 = 0;
      v130 = *((_QWORD *)Buffer + 3);
      GreDCSelectBrush((__int64)v89[0], v130);
      v50 = v89[0];
      v51 = *((_QWORD *)v89[0] + 122);
      v91 = *(_DWORD *)(v51 + 192);
      v52 = v91;
      v88 = *(_DWORD *)(v51 + 196);
      v108 = Buffer[11];
      v53 = Buffer[17];
      v109 = v53;
      if ( v91 != v108 )
      {
        *(_DWORD *)(v51 + 192) = v108;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 196LL) = v53;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
        v50 = v89[0];
      }
      if ( (*((_DWORD *)v50 + 30) & 1) != 0 )
      {
        v54 = *((_QWORD *)v50 + 122);
        if ( *(_QWORD *)(v54 + 248) )
        {
          v77 = *(_DWORD *)(v54 + 152) & 0x40000;
          *(_DWORD *)(v54 + 152) |= 0x40000u;
          v50 = v89[0];
          v55 = *((_QWORD *)v89[0] + 122);
          v56 = *(_DWORD *)(v55 + 256);
          v75 = v56;
          v110 = Buffer[12];
          if ( v56 != v110 )
          {
            *(_DWORD *)(v55 + 256) = v110;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
            v50 = v89[0];
          }
        }
      }
      v57 = *((_QWORD *)v50 + 122);
      v100 = *(_QWORD *)(v57 + 324);
      v58 = v100;
      *(_QWORD *)&v135.left = *(_QWORD *)(Buffer + 13);
      top = v135.top;
      if ( v100 != *(_QWORD *)&v135.left )
      {
        *(_DWORD *)(v57 + 324) = v135.left;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 328LL) = top;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 340LL) |= 0x2010u;
        v50 = v89[0];
      }
      DC::QuickInitXform((__int64)v50, (__int64)&v99, 516LL);
      if ( (*(_BYTE *)(v99 + 32) & 1) != 0 )
      {
        v134.left = v48;
        v134.top = v79;
        v134.right = v48 + v80;
        v134.bottom = v79 + v81;
        DC::bXform(v89[0], (const struct EXFORMOBJ *)&v99, (struct ERECTL *)&v134);
        ERECTL::vOrder((ERECTL *)&v134);
        if ( !ERECTL::bEmpty((ERECTL *)&v134) )
        {
          if ( (*((_DWORD *)v89[0] + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)v89, (struct ERECTL *)&v134);
          }
          v66 = (struct SURFACE *)*((_QWORD *)v89[0] + 62);
          if ( v66 )
          {
            GrePatBltLockedDC(v89, v65, &v134, v49, v66, v85, v84, v83, v82);
          }
        }
      }
      else
      {
        v60 = (_DWORD *)*((_QWORD *)v89[0] + 122);
        v61 = v60[46];
        v62 = v60[44];
        v63 = v60[47];
        v64 = v60[45];
        v60[46] = v85;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 176LL) = v84;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 188LL) = v83;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 180LL) = v82;
        OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v133, 0LL);
        GrepMaskBlt(v89, v78, v79, v80, v81, (struct OPTAPIDCOBJ *)v133, 0, 0, 0LL, 0, 0, v90 << 16, 0);
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 184LL) = v61;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 176LL) = v62;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 188LL) = v63;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 180LL) = v64;
        OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v133);
        v52 = v91;
      }
      v67 = *((_QWORD *)v89[0] + 122);
      v15 = v104;
      if ( *(_QWORD *)(v67 + 160) != v104 )
      {
        *(_QWORD *)(v67 + 160) = v104;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 0x1000u;
      }
      v68 = *((_QWORD *)v89[0] + 122);
      if ( v52 != *(_DWORD *)(v68 + 192) )
      {
        *(_DWORD *)(v68 + 192) = v52;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 196LL) = v88;
        *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
      }
      if ( (*((_DWORD *)v89[0] + 30) & 1) != 0 )
      {
        v69 = *((_QWORD *)v89[0] + 122);
        if ( *(_QWORD *)(v69 + 248) )
        {
          v15 = v75;
          if ( v75 != *(_DWORD *)(v69 + 256) )
          {
            *(_DWORD *)(v69 + 256) = v75;
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) |= 1u;
          }
          if ( !v77 )
          {
            *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 152LL) &= ~0x40000u;
          }
        }
      }
      v70 = *((_QWORD *)v89[0] + 122);
      if ( __PAIR64__(HIDWORD(v100), v58) == *(_QWORD *)(v70 + 324) )
      {
        goto LABEL_27;
      }
      *(_DWORD *)(v70 + 324) = v58;
      v46 = *((_QWORD *)v89[0] + 122);
      v47 = HIDWORD(v100);
LABEL_93:
      *(_DWORD *)(v46 + 328) = v47;
      *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 340LL) |= 0x2010u;
      goto LABEL_27;
    }
LABEL_30:
    if ( v72 )
    {
      GreEnableAppContainerRestriction(1LL, v15);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v132, v15);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v131);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v89);
LABEL_6:
  if ( !v86 )
  {
    goto LABEL_7;
  }
  do
  {
    v20 = *((unsigned __int16 *)Buffer + 1);
    v111 = v20;
    v21 = *(unsigned __int16 *)Buffer;
    if ( (unsigned __int64)Buffer + v21 > v87 )
    {
      break;
    }
    v22 = v20 - 7;
    if ( v22 )
    {
      if ( v22 != 1 )
      {
        goto LABEL_39;
      }
      v101 = 0LL;
      v23 = *((_QWORD *)Buffer + 1);
      v101 = v23;
    }
    else
    {
      v102 = 0LL;
      v23 = *((_QWORD *)Buffer + 1);
      v102 = v23;
    }
    NtGdiDeleteObjectApp(v23);
LABEL_39:
    --GdiBatchCount;
    Buffer = (ULONG *)((char *)Buffer + (((_DWORD)v21 + 7) & 0xFFFFFFF8));
  }
  while ( GdiBatchCount && (unsigned __int64)(Buffer + 1) < v87 );
  *p_GdiBatchCount = 0;
  p_GdiTebBatch->Offset &= 0xC0000000;
LABEL_7:
  GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v129);
LABEL_8:
  Self->GdiTebBatch.HDC = 0LL;
}
