/*
 * XREFs of ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 * Callers:
 *     GreMarkDCUnreadable
 *     GreMarkPendingDestroyDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GrepDeleteDC
 *     HmgPentryFromPobj
 */

void __fastcall XDCOBJ::vAltUnlockFast(HDC **this)
{
  HDC *v1; // rbx
  HDC v2; // rbp
  __int64 v3; // rsi
  unsigned int v4; // edx
  char v5; // dl
  char v6; // di
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v7; // r8
  unsigned int v8; // edx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  __int16 v11; // [rsp+2Ch] [rbp-1Ch]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v1 = *this;
  v2 = **this;
  v3 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v4 = (unsigned __int16)*(_DWORD *)v1 | (*(_DWORD *)v1 >> 8) & 0xFF0000;
  v12 = v3;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v9, v4, 5);
  if ( !v10 )
  {
    HmgPentryFromPobj(v1);
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v9);
    return;
  }
  v5 = *(_BYTE *)(v9 + 14);
  v6 = *(_BYTE *)(v9 + 15) & 8;
  if ( v5 == 5 )
  {
    v7 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)v1[85];
    v8 = 0;
  }
  else
  {
    if ( v5 != 16 )
    {
      goto LABEL_7;
    }
    v7 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)v1[17];
    v8 = 2;
  }
  TrackObjectReferenceDecrementFast(v3, v8, v7);
LABEL_7:
  --*((_DWORD *)v1 + 2);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v9);
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v9);
  if ( v6 )
  {
    GrepDeleteDC(v2);
  }
}
