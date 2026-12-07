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

__int64 __fastcall XDCOBJ::bCleanDC(DC **this, int a2, __int64 a3)
{
  DC *v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  DC *v8; // rcx
  BOOL v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rcx
  DC *v12; // rbx
  struct HPATH__ *v13; // rdx
  struct HOBJ__ **v14; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  struct _BASEOBJECT *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbp
  struct HOBJ__ *v23; // r14
  struct _BASEOBJECT *v24; // rbx
  __int64 v25; // rax
  char *v26; // rcx
  __int128 *v27; // rcx
  __int64 v28; // rdx
  __int128 *v29; // rax
  __int64 v30; // r8
  __int128 v31; // xmm0
  __int128 *v32; // rcx
  __int128 *v33; // rax
  __int128 v34; // xmm0
  __int64 v35; // rcx
  struct _BASEOBJECT *v36; // rbx
  __int64 v37; // rax
  struct _BASEOBJECT *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int (*v45)(void); // rax
  unsigned int v46; // ebx
  void (__fastcall *v47)(DC **, _QWORD); // rax
  __int64 v48; // rbx
  __int64 v49; // rcx
  struct _BASEOBJECT *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rbx
  void (__fastcall *v53)(__int64); // rax
  DC *v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  struct OBJECT *v57; // rbx
  __int64 v58; // rcx
  struct _ENTRY *EntryFromObject; // rax
  int v60; // edx
  char v62; // r9
  struct OBJECT *EntryObject; // rax
  char v64; // bl
  unsigned int *v65; // [rsp+20h] [rbp-C8h] BYREF
  int v66; // [rsp+28h] [rbp-C0h]
  __int16 v67; // [rsp+2Ch] [rbp-BCh]
  __int64 v68; // [rsp+30h] [rbp-B8h]
  char v69[8]; // [rsp+40h] [rbp-A8h] BYREF
  struct _BASEOBJECT *v70; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v71; // [rsp+F0h] [rbp+8h] BYREF

  v5 = *this;
  v6 = *((_QWORD *)v5 + 122);
  v7 = *(_DWORD *)(v6 + 152);
  if ( (v7 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v5, *(struct HOBJ__ **)(v6 + 160));
    v5 = *this;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    GreDCSelectPen(v5, *(_QWORD *)(*((_QWORD *)v5 + 122) + 168LL));
  }
  v8 = *this;
  v9 = *(_DWORD *)(*((_QWORD *)*this + 122) + 104LL) != 1 || (*((_DWORD *)v8 + 63) & 1) != 0;
  if ( *((int *)v8 + 26) > 1 )
  {
    GrepRestoreDCOBJ((struct XDCOBJ *)this, 1, a3);
  }
  v10 = *(_QWORD *)(W32GetSessionState(v8) + 88);
  if ( *((_QWORD *)*this + 11) != *(_QWORD *)(v10 + 3768) )
  {
    GrepSelectPalette((struct XDCOBJ *)this, *(_ERESOURCE **)(v10 + 584), 1);
  }
  if ( *((_DWORD *)*this + 8) == 1 )
  {
    v62 = 5;
    if ( a2 )
    {
      v62 = 7;
    }
    GrepSelectBitmap((__int64)&v65, (XDCOBJ *)this, *(_QWORD *)(*(_QWORD *)(v10 + 3008) + 168LL), v62);
    *((_DWORD *)*this + 9) &= ~0x1000u;
  }
  *((_WORD *)*this + 1044) = -1;
  if ( *((_QWORD *)*this + 20) )
  {
    v71 = *((_QWORD *)*this + 20);
    RGNOBJ::vDeleteRGNOBJ(&v71);
    *((_QWORD *)*this + 20) = 0LL;
  }
  v11 = *((_QWORD *)*this + 21);
  if ( v11 )
  {
    v71 = *((_QWORD *)*this + 21);
    RGNOBJ::vDeleteRGNOBJ(&v71);
    *((_QWORD *)*this + 21) = 0LL;
  }
  v12 = *this;
  v13 = (struct HPATH__ *)*((_QWORD *)*this + 25);
  if ( v13 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v69, v13);
    if ( v70 && (*((_DWORD *)v70 + 22) & 1) == 0 )
    {
      HmgDecrementShareReferenceCountEx(v70, 0LL);
    }
    *((_QWORD *)v12 + 25) = 0LL;
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v69);
  }
  v14 = (struct HOBJ__ **)*((_QWORD *)*this + 17);
  SessionState = W32GetSessionState(v11);
  DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v14);
  v16 = (struct HOBJ__ **)*((_QWORD *)*this + 18);
  v18 = W32GetSessionState(v17);
  DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v18 + 88), v16);
  v19 = (struct _BASEOBJECT *)*((_QWORD *)*this + 19);
  v22 = *(_QWORD *)(W32GetSessionState(v20) + 88);
  if ( v19 )
  {
    v23 = *(struct HOBJ__ **)v19;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt((struct Gre::Base::SESSION_GLOBALS *)v22, v19, 0LL) == 1 )
    {
      v65 = 0LL;
      v66 = 0;
      v67 = 0;
      v68 = v22;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v65, v23, 10);
      if ( v66 )
      {
        EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v68 + 5672), *v65);
        v64 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v22 + 5672), EntryObject) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v65);
        if ( (v64 & 2) != 0 )
        {
          bDeleteFont((__int64)v23, 0);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v65);
    }
  }
  v24 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
  v25 = W32GetSessionState(v21);
  HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v25 + 88), v24, 0LL);
  v26 = (char *)*((_QWORD *)*this + 37);
  if ( v26 && v26 != (char *)*this + 264 )
  {
    GreDeleteFastMutex(v26);
    *((_QWORD *)*this + 37) = 0LL;
  }
  v27 = (__int128 *)(v10 + 584);
  v28 = 3LL;
  v29 = (__int128 *)((char *)*this + 80);
  v30 = 3LL;
  do
  {
    v29 += 8;
    v31 = *v27;
    v27 += 8;
    *(v29 - 8) = v31;
    *(v29 - 7) = *(v27 - 7);
    *(v29 - 6) = *(v27 - 6);
    *(v29 - 5) = *(v27 - 5);
    *(v29 - 4) = *(v27 - 4);
    *(v29 - 3) = *(v27 - 3);
    *(v29 - 2) = *(v27 - 2);
    *(v29 - 1) = *(v27 - 1);
    --v30;
  }
  while ( v30 );
  *v29 = *v27;
  v29[1] = v27[1];
  v32 = (__int128 *)*((_QWORD *)*this + 122);
  v33 = (__int128 *)(v10 + 144);
  do
  {
    v32 += 8;
    v34 = *v33;
    v33 += 8;
    *(v32 - 8) = v34;
    *(v32 - 7) = *(v33 - 7);
    *(v32 - 6) = *(v33 - 6);
    *(v32 - 5) = *(v33 - 5);
    *(v32 - 4) = *(v33 - 4);
    *(v32 - 3) = *(v33 - 3);
    *(v32 - 2) = *(v33 - 2);
    *(v32 - 1) = *(v33 - 1);
    --v28;
  }
  while ( v28 );
  *v32 = *v33;
  v32[1] = v33[1];
  v32[2] = v33[2];
  v35 = *((_QWORD *)*this + 122);
  *(_DWORD *)(v35 + 152) |= 0x12001Fu;
  v36 = (struct _BASEOBJECT *)*((_QWORD *)*this + 17);
  v37 = W32GetSessionState(v35);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v37 + 88), v36);
  v38 = (struct _BASEOBJECT *)*((_QWORD *)*this + 18);
  v40 = W32GetSessionState(v39);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v40 + 88), v38);
  v41 = *((_QWORD *)*this + 6);
  v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v45 = *(int (**)(void))(v43 + 1496);
  if ( v45 )
  {
    if ( v45() >= 0 )
    {
      v46 = *(_DWORD *)(v41 + 40) & 1;
      v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v47 = *(void (__fastcall **)(DC **, _QWORD))(v43 + 1504);
      if ( v47 )
      {
        v47(this, v46);
      }
    }
  }
  v48 = *((_QWORD *)*this + 6);
  if ( v48 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v43, v42, v44) + 44480) + 48LL) )
  {
    **((_DWORD **)*this + 122) |= 2u;
  }
  v49 = *((_DWORD *)*this + 63) | 1u;
  if ( !v9 )
  {
    v49 = *((_DWORD *)*this + 63) & 0xFFFFFFFE;
  }
  *((_DWORD *)*this + 63) = v49;
  v50 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
  v51 = W32GetSessionState(v49);
  HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v51 + 88), v50);
  v52 = *((_QWORD *)*this + 220);
  v53 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2000LL);
  if ( v53 )
  {
    v53(v52);
  }
  *((_QWORD *)*this + 220) = 0LL;
  v54 = *this;
  v55 = *((_DWORD *)*this + 10) & 1;
  v56 = *((unsigned int *)*this + 2 * v55 + 255);
  *((_DWORD *)v54 + 298) = *((_DWORD *)*this + 2 * v55 + 254);
  *((_DWORD *)v54 + 299) = v56;
  v57 = *this;
  v58 = *(_QWORD *)(W32GetSessionState(v56) + 88);
  *((_DWORD *)v57 + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v58 + 5672), v57);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
  v60 = *((_DWORD *)*this + 130);
  if ( (v60 & 1) != 0 && (v60 & 2) == 0 )
  {
    DC::vClearDpiScaling(*this);
  }
  return 1LL;
}
