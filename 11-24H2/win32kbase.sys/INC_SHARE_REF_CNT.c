/*
 * XREFs of INC_SHARE_REF_CNT
 * Callers:
 *     <none>
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 */

void __fastcall INC_SHARE_REF_CNT(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // edx
  char v4; // dl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v5; // r8
  unsigned int v6; // edx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+2Ch] [rbp-1Ch]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v3 = (unsigned __int16)*(_DWORD *)a1 | (*(_DWORD *)a1 >> 8) & 0xFF0000;
  v10 = v2;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v7, v3, 1);
  if ( !v8 )
  {
    HmgPentryFromPobj((_DWORD *)a1);
    goto LABEL_7;
  }
  v4 = *(_BYTE *)(v7 + 14);
  if ( v4 == 5 )
  {
    v5 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a1 + 680);
    v6 = 0;
    goto LABEL_5;
  }
  if ( v4 == 16 )
  {
    v5 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a1 + 136);
    v6 = 2;
LABEL_5:
    TrackObjectReferenceIncrementFast(v2, v6, v5);
  }
  ++*(_DWORD *)(a1 + 8);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
LABEL_7:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
}
