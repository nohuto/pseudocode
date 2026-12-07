/*
 * XREFs of ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 * Callers:
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     DEC_SHARE_REF_CNT
 *     EngUnlockSurface
 *     GreGetBounds
 *     GreIsRendering
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetDCOrg
 *     HmgDecrementShareReferenceCountEx
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 */

__int64 __fastcall HmgDecrementShareReferenceCountExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct _BASEOBJECT *a2,
        int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // edx
  __int64 v8; // rcx
  char v9; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v10; // r8
  unsigned int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  __int16 v15; // [rsp+2Ch] [rbp-1Ch]
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+30h] [rbp-18h]

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  v7 = *(_DWORD *)a2;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = a1;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v13, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 5);
  if ( !v14 )
  {
    HmgPentryFromPobj(a2);
    goto LABEL_13;
  }
  v8 = v13;
  if ( a3 )
  {
    *a3 = (*(unsigned __int8 *)(v13 + 15) >> 3) & 1;
  }
  v9 = *(_BYTE *)(v8 + 14);
  v3 = *((_DWORD *)a2 + 2);
  if ( v9 == 5 )
  {
    v10 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
    v11 = 0;
LABEL_10:
    TrackObjectReferenceDecrementFast((__int64)a1, v11, v10);
    goto LABEL_11;
  }
  if ( v9 == 16 )
  {
    v10 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
    v11 = 2;
    goto LABEL_10;
  }
LABEL_11:
  --*((_DWORD *)a2 + 2);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v13);
LABEL_13:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v13);
  return v3;
}
