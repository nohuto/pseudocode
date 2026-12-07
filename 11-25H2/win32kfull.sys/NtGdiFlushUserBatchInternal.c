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

void __fastcall NtGdiFlushUserBatchInternal(void *a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v2; // r9
  struct _TEB *v3; // rbx
  ULONG *Buffer; // r13
  HDC v5; // rdx
  int *v6; // rcx
  ULONG Offset; // eax
  ULONG v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 SessionState; // rax
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r12
  int v16; // edx
  GDI_TEB_BATCH *v17; // rcx
  int v18; // ecx
  __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ebx
  ULONG v24; // eax
  ULONG v25; // r8d
  int v26; // r9d
  int v27; // ecx
  int v28; // eax
  int v29; // r9d
  DC *v30; // rcx
  __int64 v31; // rax
  int v32; // edi
  unsigned int v33; // r10d
  unsigned int v34; // r11d
  unsigned int v35; // esi
  unsigned int v36; // r14d
  unsigned int v37; // r15d
  ULONG v38; // r8d
  __int64 v39; // r8
  __int64 v40; // rbx
  int v41; // rax^4
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  LONG v46; // r15d
  ROP4 v47; // edi
  DC *v48; // r9
  __int64 v49; // rcx
  int v50; // r14d
  ULONG v51; // edx
  __int64 v52; // rcx
  __int64 v53; // rcx
  unsigned int v54; // esi
  __int64 v55; // r8
  unsigned int v56; // ebx
  LONG top; // rax^4
  _DWORD *v58; // rcx
  int v59; // edi
  int v60; // esi
  int v61; // r14d
  int v62; // r15d
  struct EXFORMOBJ *v63; // rdx
  struct SURFACE *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  struct OPTAPIDCOBJ *v69; // [rsp+28h] [rbp-3B0h]
  char v70; // [rsp+70h] [rbp-368h]
  ULONG GdiBatchCount; // [rsp+8Ch] [rbp-34Ch]
  int v72; // [rsp+90h] [rbp-348h]
  unsigned int v73; // [rsp+90h] [rbp-348h]
  unsigned int v74; // [rsp+94h] [rbp-344h]
  unsigned int v75; // [rsp+94h] [rbp-344h]
  int v76; // [rsp+9Ch] [rbp-33Ch]
  LONG v77; // [rsp+A8h] [rbp-330h]
  int v78; // [rsp+ACh] [rbp-32Ch]
  LONG v79; // [rsp+B0h] [rbp-328h]
  unsigned int v80; // [rsp+B4h] [rbp-324h]
  unsigned int v81; // [rsp+B8h] [rbp-320h]
  unsigned int v82; // [rsp+BCh] [rbp-31Ch]
  unsigned int v83; // [rsp+C0h] [rbp-318h]
  int v84; // [rsp+C4h] [rbp-314h]
  unsigned __int64 v85; // [rsp+D0h] [rbp-308h]
  int v86; // [rsp+D8h] [rbp-300h]
  DC *v87[14]; // [rsp+E0h] [rbp-2F8h] BYREF
  ROP4 v88; // [rsp+150h] [rbp-288h]
  int v89; // [rsp+154h] [rbp-284h]
  _DWORD v90[2]; // [rsp+158h] [rbp-280h] BYREF
  GDI_TEB_BATCH *p_GdiTebBatch; // [rsp+160h] [rbp-278h]
  struct _TEB *Self; // [rsp+168h] [rbp-270h]
  HDC HDC; // [rsp+170h] [rbp-268h]
  __int64 v94; // [rsp+178h] [rbp-260h]
  __int64 v95; // [rsp+180h] [rbp-258h]
  HFONT v96; // [rsp+188h] [rbp-250h]
  __int64 v97; // [rsp+190h] [rbp-248h] BYREF
  __int64 v98; // [rsp+198h] [rbp-240h]
  __int64 v99; // [rsp+1A0h] [rbp-238h]
  __int64 v100; // [rsp+1A8h] [rbp-230h]
  ULONG *p_GdiBatchCount; // [rsp+1B0h] [rbp-228h]
  __int64 v102; // [rsp+1B8h] [rbp-220h]
  unsigned int v103; // [rsp+1C0h] [rbp-218h]
  unsigned int v104; // [rsp+1C4h] [rbp-214h]
  unsigned int v105; // [rsp+1C8h] [rbp-210h]
  ULONG v106; // [rsp+1CCh] [rbp-20Ch]
  ULONG v107; // [rsp+1D0h] [rbp-208h]
  ULONG v108; // [rsp+1D4h] [rbp-204h]
  int v109; // [rsp+1D8h] [rbp-200h]
  int v110; // [rsp+1DCh] [rbp-1FCh]
  unsigned int v111; // [rsp+1E0h] [rbp-1F8h]
  unsigned int v112; // [rsp+1E4h] [rbp-1F4h]
  unsigned int v113; // [rsp+1E8h] [rbp-1F0h]
  unsigned int v114; // [rsp+1ECh] [rbp-1ECh]
  unsigned int v115; // [rsp+1F0h] [rbp-1E8h]
  unsigned int v116; // [rsp+1F4h] [rbp-1E4h]
  ULONG v117; // [rsp+1F8h] [rbp-1E0h]
  ULONG v118; // [rsp+1FCh] [rbp-1DCh]
  unsigned int v119; // [rsp+200h] [rbp-1D8h]
  LONG v120; // [rsp+204h] [rbp-1D4h]
  LONG v121; // [rsp+208h] [rbp-1D0h]
  int v122; // [rsp+20Ch] [rbp-1CCh]
  LONG v123; // [rsp+210h] [rbp-1C8h]
  ULONG v124; // [rsp+214h] [rbp-1C4h]
  __int64 v125; // [rsp+218h] [rbp-1C0h]
  unsigned int v126; // [rsp+220h] [rbp-1B8h]
  _BYTE v127[16]; // [rsp+228h] [rbp-1B0h] BYREF
  __int64 v128; // [rsp+238h] [rbp-1A0h]
  _BYTE v129[64]; // [rsp+240h] [rbp-198h] BYREF
  _BYTE v130[144]; // [rsp+280h] [rbp-158h] BYREF
  _BYTE v131[128]; // [rsp+310h] [rbp-C8h] BYREF
  struct _RECTL v132; // [rsp+390h] [rbp-48h] BYREF
  struct _RECTL v133; // [rsp+3A0h] [rbp-38h] BYREF

  Self = (struct _TEB *)KeGetPcr()->NtTib.Self;
  v84 = 1;
  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    v2 = *((_QWORD *)CurrentThread + 42);
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 && *(_BYTE *)(v2 + 80) )
  {
    LODWORD(v69) = 0;
    GrepCaptureLiveMemoryDump(400LL, 52LL, 4LL, v2, 0LL, (__int64)v69);
  }
  v3 = Self;
  p_GdiBatchCount = &Self->GdiBatchCount;
  GdiBatchCount = Self->GdiBatchCount;
  Buffer = Self->GdiTebBatch.Buffer;
  Self->GdiBatchCount = 0;
  p_GdiTebBatch = &v3->GdiTebBatch;
  v3->GdiTebBatch.Offset &= 0xC0000000;
  v85 = (unsigned __int64)(Buffer + 310);
  if ( GdiBatchCount - 1 > 0x134 )
  {
    goto LABEL_8;
  }
  HDC = 0LL;
  GdiBatchProcessingStatus::GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v127, v3);
  HDC = (HDC)v3->GdiTebBatch.HDC;
  v5 = HDC;
  v6 = (int *)p_GdiTebBatch;
  Offset = p_GdiTebBatch->Offset;
  v8 = p_GdiTebBatch->Offset >> 31;
  v3->GdiTebBatch.HDC = 0LL;
  *v6 = Offset & 0x7FFFFFFF;
  if ( !v5 )
  {
    goto LABEL_6;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v87, (__int64)v5);
  if ( v87[0] )
  {
    SessionState = W32GetSessionState(v10, v9);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v129,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( !v129[48] )
    {
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v129);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v87);
      GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v127);
      return;
    }
    v12 = *((unsigned __int16 *)v87[0] + 6);
    v90[0] = 23;
    v90[1] = v12;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v130);
    v70 = 0;
    if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer() && !(_BYTE)v8 )
    {
      v70 = 1;
      GreEnableAppContainerRestriction(0);
    }
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v130, (__int64)v87, 0LL) )
    {
      v84 = 0;
      v125 = *(_QWORD *)(*((_QWORD *)v87[0] + 122) + 160LL);
      while ( 1 )
      {
        v14 = 1;
        v13 = *((unsigned __int16 *)Buffer + 1);
        v110 = *((unsigned __int16 *)Buffer + 1);
        v15 = *(unsigned __int16 *)Buffer;
        if ( (unsigned __int64)Buffer + v15 > v85 )
        {
LABEL_29:
          *p_GdiBatchCount = 0;
          v17 = p_GdiTebBatch;
          p_GdiTebBatch->Offset &= 0xC0000000;
          v17->Offset &= ~0x80000000;
          *(_QWORD *)(*((_QWORD *)v87[0] + 122) + 160LL) = v125;
          *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 0x1000u;
          goto LABEL_30;
        }
        if ( !(_DWORD)v13 )
        {
          break;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( !(_DWORD)v13 )
        {
          if ( v70 )
          {
            goto LABEL_27;
          }
          if ( (unsigned int)v15 < 0x38 )
          {
            goto LABEL_27;
          }
          GreProbeUntrustedVaRange((__int64)Buffer, v85 - (_QWORD)Buffer, 1LL, 8LL);
          v111 = Buffer[3];
          v29 = v111;
          v13 = (unsigned int)(v15 - 48);
          if ( v111 >= 0xAAAAAAA || 24 * (unsigned __int64)v111 > (unsigned int)v13 )
          {
            goto LABEL_27;
          }
          v30 = v87[0];
          v31 = *((_QWORD *)v87[0] + 122);
          v32 = *(_DWORD *)(v31 + 192);
          v72 = *(_DWORD *)(v31 + 196);
          v33 = Buffer[2];
          v112 = v33;
          v34 = Buffer[4];
          v113 = v34;
          v35 = Buffer[5];
          v114 = v35;
          v36 = Buffer[7];
          v115 = v36;
          v37 = Buffer[8];
          v116 = v37;
          v117 = Buffer[6];
          v38 = Buffer[9];
          v118 = v38;
          v74 = Buffer[1];
          v119 = v74;
          if ( v32 != v117 )
          {
            *(_DWORD *)(v31 + 192) = v117;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 196LL) = v38;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
            v30 = v87[0];
          }
          v39 = *((_QWORD *)v30 + 122);
          v40 = *(_QWORD *)(v39 + 324);
          v102 = *((_QWORD *)Buffer + 5);
          v41 = HIDWORD(v102);
          if ( v40 != v102 )
          {
            *(_DWORD *)(v39 + 324) = v102;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 328LL) = v41;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 340LL) |= 0x2010u;
          }
          GrepPolyPatBlt((struct XDCOBJ *)v87, v74, (struct _POLYPATBLT *)(Buffer + 12), v29, v33, v34, v35, v36, v37);
          v42 = *((_QWORD *)v87[0] + 122);
          if ( v32 != *(_DWORD *)(v42 + 192) )
          {
            *(_DWORD *)(v42 + 192) = v32;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 196LL) = v72;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
          }
          v43 = *((_QWORD *)v87[0] + 122);
          if ( v40 == *(_QWORD *)(v43 + 324) )
          {
            goto LABEL_27;
          }
          *(_DWORD *)(v43 + 324) = v40;
          v44 = *((_QWORD *)v87[0] + 122);
          v45 = HIDWORD(v40);
          goto LABEL_93;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( !(_DWORD)v13 )
        {
          if ( !v70 )
          {
            GrepBatchTextOut(
              (struct XDCOBJ *)v87,
              (struct _BATCHTEXTOUT *)Buffer,
              v15,
              (const struct RFONTOBJ::Tag *)v90);
          }
          goto LABEL_27;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( !(_DWORD)v13 )
        {
          if ( !v70 )
          {
            GrepBatchTextOutRect(
              (struct XDCOBJ *)v87,
              (struct _BATCHTEXTOUTRECT *)Buffer,
              v15,
              (const struct RFONTOBJ::Tag *)v90);
          }
          goto LABEL_27;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( !(_DWORD)v13 )
        {
          v24 = 0;
          v25 = 0;
          if ( (unsigned int)v15 >= 0xC )
          {
            v24 = Buffer[1];
            v25 = Buffer[2];
          }
          else
          {
            v14 = 0;
          }
          if ( v14 )
          {
            v13 = (__int64)v87[0];
            *((_DWORD *)v87[0] + 31) = v24;
            *(_DWORD *)(v13 + 128) = v25;
            v26 = *(_DWORD *)(v13 + 40) & 1;
            if ( v26 )
            {
              v27 = *(_DWORD *)(v13 + 1024);
            }
            else
            {
              v27 = *(_DWORD *)(v13 + 1016);
            }
            *(_DWORD *)(v13 + 1192) = v24 + v27;
            if ( v26 )
            {
              v28 = *(_DWORD *)(v13 + 1028);
            }
            else
            {
              v28 = *(_DWORD *)(v13 + 1020);
            }
            *(_DWORD *)(v13 + 1196) = v25 + v28;
          }
          goto LABEL_27;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( !(_DWORD)v13 )
        {
          v133 = 0LL;
          v23 = 0;
          if ( (unsigned int)v15 < 0x18 )
          {
            v14 = 0;
          }
          else
          {
            v133 = *(struct _RECTL *)(Buffer + 2);
            v23 = Buffer[1];
          }
          if ( v14 )
          {
            DEVLOCKOBJ::vFlushSpriteUpdates((DEVLOCKOBJ *)v130, 0);
            GreExtSelectClipRgnLocked(v87, &v133, v23);
          }
          goto LABEL_27;
        }
        v16 = v13 - 1;
        if ( v16 )
        {
          v13 = (unsigned int)(v16 - 1);
          if ( !(_DWORD)v13 )
          {
            v22 = 0LL;
            v95 = 0LL;
            if ( (unsigned int)v15 >= 0x10 )
            {
              v22 = *((_QWORD *)Buffer + 1);
              v95 = v22;
            }
            else
            {
              v14 = 0;
            }
LABEL_46:
            if ( v14 )
            {
              NtGdiDeleteObjectApp(v22);
            }
            goto LABEL_27;
          }
          if ( (_DWORD)v13 == 1 )
          {
            v22 = 0LL;
            v94 = 0LL;
            if ( (unsigned int)v15 < 0x10 )
            {
              v14 = 0;
            }
            else
            {
              v22 = *((_QWORD *)Buffer + 1);
              v94 = v22;
            }
            goto LABEL_46;
          }
        }
        else
        {
          v13 = 0LL;
          v96 = 0LL;
          if ( (unsigned int)v15 < 0x10 )
          {
            v14 = 0;
          }
          else
          {
            v13 = *((_QWORD *)Buffer + 1);
            v96 = (HFONT)v13;
          }
          if ( v14 )
          {
            GrepSelectFont((struct XDCOBJ *)v87, v13, 0);
          }
        }
LABEL_27:
        --GdiBatchCount;
        Buffer = (ULONG *)((char *)Buffer + (((_DWORD)v15 + 7) & 0xFFFFFFF8));
        if ( !GdiBatchCount || (unsigned __int64)(Buffer + 1) >= v85 )
        {
          goto LABEL_29;
        }
      }
      if ( (unsigned int)v15 < 0x48 )
      {
        goto LABEL_27;
      }
      if ( v70 )
      {
        goto LABEL_27;
      }
      v46 = Buffer[1];
      v76 = v46;
      v120 = v46;
      v77 = Buffer[2];
      v121 = v77;
      v78 = Buffer[3];
      v122 = v78;
      v79 = Buffer[4];
      v123 = v79;
      v124 = Buffer[8];
      v83 = Buffer[9];
      v126 = v83;
      v82 = Buffer[10];
      v103 = v82;
      v81 = Buffer[15];
      v104 = v81;
      v80 = Buffer[16];
      v105 = v80;
      v47 = (BYTE2(v124) << 8) | BYTE2(v124);
      v88 = v47;
      if ( ((BYTE2(v124) ^ (unsigned __int8)(4 * BYTE2(v124))) & 0xCC) != 0 )
      {
        goto LABEL_27;
      }
      v102 = *(_QWORD *)(*((_QWORD *)v87[0] + 122) + 160LL);
      v73 = 0;
      v75 = 0;
      v128 = *((_QWORD *)Buffer + 3);
      GreDCSelectBrush((__int64)v87[0], v128);
      v48 = v87[0];
      v49 = *((_QWORD *)v87[0] + 122);
      v89 = *(_DWORD *)(v49 + 192);
      v50 = v89;
      v86 = *(_DWORD *)(v49 + 196);
      v106 = Buffer[11];
      v51 = Buffer[17];
      v107 = v51;
      if ( v89 != v106 )
      {
        *(_DWORD *)(v49 + 192) = v106;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 196LL) = v51;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
        v48 = v87[0];
      }
      if ( (*((_DWORD *)v48 + 30) & 1) != 0 )
      {
        v52 = *((_QWORD *)v48 + 122);
        if ( *(_QWORD *)(v52 + 248) )
        {
          v75 = *(_DWORD *)(v52 + 152) & 0x40000;
          *(_DWORD *)(v52 + 152) |= 0x40000u;
          v48 = v87[0];
          v53 = *((_QWORD *)v87[0] + 122);
          v54 = *(_DWORD *)(v53 + 256);
          v73 = v54;
          v108 = Buffer[12];
          if ( v54 != v108 )
          {
            *(_DWORD *)(v53 + 256) = v108;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
            v48 = v87[0];
          }
        }
      }
      v55 = *((_QWORD *)v48 + 122);
      v98 = *(_QWORD *)(v55 + 324);
      v56 = v98;
      *(_QWORD *)&v133.left = *(_QWORD *)(Buffer + 13);
      top = v133.top;
      if ( v98 != *(_QWORD *)&v133.left )
      {
        *(_DWORD *)(v55 + 324) = v133.left;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 328LL) = top;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 340LL) |= 0x2010u;
        v48 = v87[0];
      }
      DC::QuickInitXform((__int64)v48, (__int64)&v97, 516LL);
      if ( (*(_BYTE *)(v97 + 32) & 1) != 0 )
      {
        v132.left = v46;
        v132.top = v77;
        v132.right = v46 + v78;
        v132.bottom = v77 + v79;
        DC::bXform(v87[0], (const struct EXFORMOBJ *)&v97, (struct ERECTL *)&v132);
        ERECTL::vOrder((ERECTL *)&v132);
        if ( !ERECTL::bEmpty((ERECTL *)&v132) )
        {
          if ( (*((_DWORD *)v87[0] + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)v87, (struct ERECTL *)&v132);
          }
          v64 = (struct SURFACE *)*((_QWORD *)v87[0] + 62);
          if ( v64 )
          {
            GrePatBltLockedDC(v87, v63, &v132, v47, v64, v83, v82, v81, v80);
          }
        }
      }
      else
      {
        v58 = (_DWORD *)*((_QWORD *)v87[0] + 122);
        v59 = v58[46];
        v60 = v58[44];
        v61 = v58[47];
        v62 = v58[45];
        v58[46] = v83;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 176LL) = v82;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 188LL) = v81;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 180LL) = v80;
        OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v131, 0LL);
        GrepMaskBlt(v87, v76, v77, v78, v79, (struct OPTAPIDCOBJ *)v131, 0, 0, 0LL, 0, 0, v88 << 16, 0);
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 184LL) = v59;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 176LL) = v60;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 188LL) = v61;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 180LL) = v62;
        OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v131);
        v50 = v89;
      }
      v65 = *((_QWORD *)v87[0] + 122);
      v13 = v102;
      if ( *(_QWORD *)(v65 + 160) != v102 )
      {
        *(_QWORD *)(v65 + 160) = v102;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 0x1000u;
      }
      v66 = *((_QWORD *)v87[0] + 122);
      if ( v50 != *(_DWORD *)(v66 + 192) )
      {
        *(_DWORD *)(v66 + 192) = v50;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 196LL) = v86;
        *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
      }
      if ( (*((_DWORD *)v87[0] + 30) & 1) != 0 )
      {
        v67 = *((_QWORD *)v87[0] + 122);
        if ( *(_QWORD *)(v67 + 248) )
        {
          v13 = v73;
          if ( v73 != *(_DWORD *)(v67 + 256) )
          {
            *(_DWORD *)(v67 + 256) = v73;
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) |= 1u;
          }
          if ( !v75 )
          {
            *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 152LL) &= ~0x40000u;
          }
        }
      }
      v68 = *((_QWORD *)v87[0] + 122);
      if ( __PAIR64__(HIDWORD(v98), v56) == *(_QWORD *)(v68 + 324) )
      {
        goto LABEL_27;
      }
      *(_DWORD *)(v68 + 324) = v56;
      v44 = *((_QWORD *)v87[0] + 122);
      v45 = HIDWORD(v98);
LABEL_93:
      *(_DWORD *)(v44 + 328) = v45;
      *(_DWORD *)(*((_QWORD *)v87[0] + 122) + 340LL) |= 0x2010u;
      goto LABEL_27;
    }
LABEL_30:
    if ( v70 )
    {
      GreEnableAppContainerRestriction(1);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v130, v13);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v129);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v87);
LABEL_6:
  if ( !v84 )
  {
    goto LABEL_7;
  }
  do
  {
    v18 = *((unsigned __int16 *)Buffer + 1);
    v109 = v18;
    v19 = *(unsigned __int16 *)Buffer;
    if ( (unsigned __int64)Buffer + v19 > v85 )
    {
      break;
    }
    v20 = v18 - 7;
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        goto LABEL_39;
      }
      v99 = 0LL;
      v21 = *((_QWORD *)Buffer + 1);
      v99 = v21;
    }
    else
    {
      v100 = 0LL;
      v21 = *((_QWORD *)Buffer + 1);
      v100 = v21;
    }
    NtGdiDeleteObjectApp(v21);
LABEL_39:
    --GdiBatchCount;
    Buffer = (ULONG *)((char *)Buffer + (((_DWORD)v19 + 7) & 0xFFFFFFF8));
  }
  while ( GdiBatchCount && (unsigned __int64)(Buffer + 1) < v85 );
  *p_GdiBatchCount = 0;
  p_GdiTebBatch->Offset &= 0xC0000000;
LABEL_7:
  GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v127);
LABEL_8:
  Self->GdiTebBatch.HDC = 0LL;
}
