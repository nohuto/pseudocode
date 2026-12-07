/*
 * XREFs of ?bCleanDC@XDCOBJ@@QEAAHH@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GrepDeleteDC
 *     ReleaseCacheDC
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?vClearDpiScaling@DC@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeleteFont
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreDeleteFastMutex
 *     HmgDecrementShareReferenceCountEx
 */

__int64 __fastcall XDCOBJ::bCleanDC(DC **this, int a2, __int64 a3, __int64 a4)
{
  DC *v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  DC *v9; // rcx
  BOOL v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  DC *v15; // rbx
  struct HPATH__ *v16; // rdx
  struct HOBJ__ **v17; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  struct _BASEOBJECT *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // r8
  __int64 v34; // r9
  struct HOBJ__ *v35; // r14
  struct _BASEOBJECT *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r9
  char *v39; // rcx
  __int128 *v40; // rcx
  __int64 v41; // rdx
  __int128 *v42; // rax
  __int64 v43; // r8
  __int128 v44; // xmm0
  __int128 *v45; // rcx
  __int128 *v46; // rax
  __int128 v47; // xmm0
  __int64 v48; // rcx
  struct _BASEOBJECT *v49; // rbx
  __int64 v50; // rax
  struct _BASEOBJECT *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  int (*v65)(void); // rax
  __int64 v66; // r9
  unsigned int v67; // ebx
  void (__fastcall *v68)(DC **, _QWORD); // rax
  __int64 v69; // rbx
  __int64 v70; // r8
  __int64 v71; // r9
  DC *v72; // rdx
  __int64 v73; // rcx
  struct _BASEOBJECT *v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  void (__fastcall *v81)(__int64); // rax
  __int64 v82; // r8
  __int64 v83; // r9
  DC *v84; // rdx
  __int64 v85; // rax
  __int64 v86; // rcx
  struct OBJECT *v87; // rbx
  __int64 v88; // rcx
  struct _ENTRY *EntryFromObject; // rax
  int v90; // edx
  char v92; // r9
  struct OBJECT *EntryObject; // rax
  char v94; // bl
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  unsigned int *v100; // [rsp+20h] [rbp-C8h] BYREF
  int v101; // [rsp+28h] [rbp-C0h]
  __int16 v102; // [rsp+2Ch] [rbp-BCh]
  __int64 v103; // [rsp+30h] [rbp-B8h]
  char v104[8]; // [rsp+40h] [rbp-A8h] BYREF
  struct _BASEOBJECT *v105; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v106; // [rsp+F0h] [rbp+8h] BYREF

  v6 = *this;
  v7 = *((_QWORD *)v6 + 122);
  v8 = *(_DWORD *)(v7 + 152);
  if ( (v8 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v6, *(struct HOBJ__ **)(v7 + 160), a3, a4);
    v6 = *this;
  }
  if ( (v8 & 0x2000) != 0 )
  {
    GreDCSelectPen(v6, *(_QWORD *)(*((_QWORD *)v6 + 122) + 168LL), a3, a4);
  }
  v9 = *this;
  v10 = *(_DWORD *)(*((_QWORD *)*this + 122) + 104LL) != 1 || (*((_DWORD *)v9 + 63) & 1) != 0;
  if ( *((int *)v9 + 26) > 1 )
  {
    GrepRestoreDCOBJ((struct XDCOBJ *)this, 1, a3, a4);
  }
  v11 = *(_QWORD *)(W32GetSessionState(v9, v7, a3, a4) + 88);
  if ( *((_QWORD *)*this + 11) != *(_QWORD *)(v11 + 3768) )
  {
    GrepSelectPalette((struct XDCOBJ *)this, *(_ERESOURCE **)(v11 + 584), 1LL, v13);
  }
  if ( *((_DWORD *)*this + 8) == 1 )
  {
    v92 = 5;
    if ( a2 )
    {
      v92 = 7;
    }
    GrepSelectBitmap((__int64)&v100, (XDCOBJ *)this, *(_QWORD *)(*(_QWORD *)(v11 + 3008) + 168LL), v92);
    *((_DWORD *)*this + 9) &= ~0x1000u;
  }
  *((_WORD *)*this + 1044) = -1;
  if ( *((_QWORD *)*this + 20) )
  {
    v106 = *((_QWORD *)*this + 20);
    RGNOBJ::vDeleteRGNOBJ(&v106);
    *((_QWORD *)*this + 20) = 0LL;
  }
  v14 = *((_QWORD *)*this + 21);
  if ( v14 )
  {
    v106 = *((_QWORD *)*this + 21);
    RGNOBJ::vDeleteRGNOBJ(&v106);
    *((_QWORD *)*this + 21) = 0LL;
  }
  v15 = *this;
  v16 = (struct HPATH__ *)*((_QWORD *)*this + 25);
  if ( v16 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v104, v16, v12, v13);
    if ( v105 && (*((_DWORD *)v105 + 22) & 1) == 0 )
    {
      HmgDecrementShareReferenceCountEx(v105, 0LL);
    }
    *((_QWORD *)v15 + 25) = 0LL;
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v104, v97, v98, v99);
  }
  v17 = (struct HOBJ__ **)*((_QWORD *)*this + 17);
  SessionState = W32GetSessionState(v14, v16, v12, v13);
  DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v17);
  v19 = (struct HOBJ__ **)*((_QWORD *)*this + 18);
  v24 = W32GetSessionState(v21, v20, v22, v23);
  DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v24 + 88), v19);
  v25 = (struct _BASEOBJECT *)*((_QWORD *)*this + 19);
  v32 = *(_QWORD *)(W32GetSessionState(v27, v26, v28, v29) + 88);
  if ( v25 )
  {
    v35 = *(struct HOBJ__ **)v25;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt((struct Gre::Base::SESSION_GLOBALS *)v32, v25, 0LL) == 1 )
    {
      v100 = 0LL;
      v101 = 0;
      v102 = 0;
      v103 = v32;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v100, v35, 10);
      if ( v101 )
      {
        EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v103 + 5672), *v100);
        v94 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v32 + 5672), EntryObject) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v100);
        if ( (v94 & 2) != 0 )
        {
          bDeleteFont((__int64)v35, 0LL, v95, v96);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v100);
    }
  }
  v36 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
  v37 = W32GetSessionState(v31, v30, v33, v34);
  HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v37 + 88), v36, 0LL);
  v39 = (char *)*((_QWORD *)*this + 37);
  if ( v39 && v39 != (char *)*this + 264 )
  {
    GreDeleteFastMutex(v39);
    *((_QWORD *)*this + 37) = 0LL;
  }
  v40 = (__int128 *)(v11 + 584);
  v41 = 3LL;
  v42 = (__int128 *)((char *)*this + 80);
  v43 = 3LL;
  do
  {
    v42 += 8;
    v44 = *v40;
    v40 += 8;
    *(v42 - 8) = v44;
    *(v42 - 7) = *(v40 - 7);
    *(v42 - 6) = *(v40 - 6);
    *(v42 - 5) = *(v40 - 5);
    *(v42 - 4) = *(v40 - 4);
    *(v42 - 3) = *(v40 - 3);
    *(v42 - 2) = *(v40 - 2);
    *(v42 - 1) = *(v40 - 1);
    --v43;
  }
  while ( v43 );
  *v42 = *v40;
  v42[1] = v40[1];
  v45 = (__int128 *)*((_QWORD *)*this + 122);
  v46 = (__int128 *)(v11 + 144);
  do
  {
    v45 += 8;
    v47 = *v46;
    v46 += 8;
    *(v45 - 8) = v47;
    *(v45 - 7) = *(v46 - 7);
    *(v45 - 6) = *(v46 - 6);
    *(v45 - 5) = *(v46 - 5);
    *(v45 - 4) = *(v46 - 4);
    *(v45 - 3) = *(v46 - 3);
    *(v45 - 2) = *(v46 - 2);
    *(v45 - 1) = *(v46 - 1);
    --v41;
  }
  while ( v41 );
  *v45 = *v46;
  v45[1] = v46[1];
  v45[2] = v46[2];
  v48 = *((_QWORD *)*this + 122);
  *(_DWORD *)(v48 + 152) |= 0x12001Fu;
  v49 = (struct _BASEOBJECT *)*((_QWORD *)*this + 17);
  v50 = W32GetSessionState(v48, 0LL, 0LL, v38);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v50 + 88), v49);
  v51 = (struct _BASEOBJECT *)*((_QWORD *)*this + 18);
  v56 = W32GetSessionState(v53, v52, v54, v55);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v56 + 88), v51);
  v57 = *((_QWORD *)*this + 6);
  v63 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v59, v58, v60, v61) + 24);
  v65 = *(int (**)(void))(v63 + 1496);
  if ( v65 )
  {
    if ( v65() >= 0 )
    {
      v67 = *(_DWORD *)(v57 + 40) & 1;
      v63 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v63, v62, v64, v66) + 24);
      v68 = *(void (__fastcall **)(DC **, _QWORD))(v63 + 1504);
      if ( v68 )
      {
        v68(this, v67);
      }
    }
  }
  v69 = *((_QWORD *)*this + 6);
  if ( v69 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v63, v62, v64) + 44480) + 48LL) )
  {
    **((_DWORD **)*this + 122) |= 2u;
  }
  v72 = *this;
  v73 = *((_DWORD *)*this + 63) | 1u;
  if ( !v10 )
  {
    v73 = *((_DWORD *)*this + 63) & 0xFFFFFFFE;
  }
  *((_DWORD *)v72 + 63) = v73;
  v74 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
  v75 = W32GetSessionState(v73, v72, v70, v71);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v75 + 88), v74);
  v76 = *((_QWORD *)*this + 220);
  v81 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v78, v77, v79, v80) + 24) + 2000LL);
  if ( v81 )
  {
    v81(v76);
  }
  *((_QWORD *)*this + 220) = 0LL;
  v84 = *this;
  v85 = *((_DWORD *)*this + 10) & 1;
  v86 = *((unsigned int *)*this + 2 * v85 + 255);
  *((_DWORD *)v84 + 298) = *((_DWORD *)*this + 2 * v85 + 254);
  *((_DWORD *)v84 + 299) = v86;
  v87 = *this;
  v88 = *(_QWORD *)(W32GetSessionState(v86, v84, v82, v83) + 88);
  *((_DWORD *)v87 + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v88 + 5672), v87);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
  v90 = *((_DWORD *)*this + 130);
  if ( (v90 & 1) != 0 && (v90 & 2) == 0 )
  {
    DC::vClearDpiScaling(*this);
  }
  return 1LL;
}
