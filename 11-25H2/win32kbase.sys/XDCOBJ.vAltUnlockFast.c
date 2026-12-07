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

void __fastcall XDCOBJ::vAltUnlockFast(HDC **this, __int64 a2, __int64 a3, __int64 a4)
{
  HDC *v4; // rbx
  HDC v5; // rbp
  __int64 v6; // rsi
  unsigned int v7; // edx
  char v8; // dl
  char v9; // di
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  __int16 v16; // [rsp+2Ch] [rbp-1Ch]
  __int64 v17; // [rsp+30h] [rbp-18h]

  v4 = *this;
  v5 = **this;
  v6 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v7 = (unsigned __int16)*(_DWORD *)v4 | (*(_DWORD *)v4 >> 8) & 0xFF0000;
  v17 = v6;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v14, v7, 5);
  if ( !v15 )
  {
    HmgPentryFromPobj(v4);
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
    return;
  }
  v8 = *(_BYTE *)(v14 + 14);
  v9 = *(_BYTE *)(v14 + 15) & 8;
  if ( v8 == 5 )
  {
    v10 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)v4[85];
    v11 = 0;
  }
  else
  {
    if ( v8 != 16 )
    {
      goto LABEL_7;
    }
    v10 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)v4[17];
    v11 = 2;
  }
  TrackObjectReferenceDecrementFast(v6, v11, v10);
LABEL_7:
  --*((_DWORD *)v4 + 2);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
  if ( v9 )
  {
    GrepDeleteDC(v5, 0x2000000LL, v12, v13);
  }
}
