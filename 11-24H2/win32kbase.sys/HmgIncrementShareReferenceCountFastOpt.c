/*
 * XREFs of ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     EngLockSurface
 *     HmgIncrementShareReferenceCount
 *     INC_SHARE_REF_CNT_FAST
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 */

void __fastcall HmgIncrementShareReferenceCountFastOpt(struct Gre::Base::SESSION_GLOBALS *a1, struct _BASEOBJECT *a2)
{
  char v4; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v5; // r8
  unsigned int v6; // edx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+2Ch] [rbp-1Ch]
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = a1;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v7, (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000, 1);
  if ( !v8 )
  {
    HmgPentryFromPobj(a2);
    goto LABEL_9;
  }
  v4 = *(_BYTE *)(v7 + 14);
  if ( v4 == 5 )
  {
    v5 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
    v6 = 0;
LABEL_6:
    TrackObjectReferenceIncrementFast((__int64)a1, v6, v5);
    goto LABEL_7;
  }
  if ( v4 == 16 )
  {
    v5 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
    v6 = 2;
    goto LABEL_6;
  }
LABEL_7:
  ++*((_DWORD *)a2 + 2);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
LABEL_9:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
}
