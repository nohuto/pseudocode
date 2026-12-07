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

void __fastcall INC_SHARE_REF_CNT(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  unsigned int v6; // edx
  char v7; // dl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  __int16 v12; // [rsp+2Ch] [rbp-1Ch]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v6 = (unsigned __int16)*(_DWORD *)a1 | (*(_DWORD *)a1 >> 8) & 0xFF0000;
  v13 = v5;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v10, v6, 1);
  if ( !v11 )
  {
    HmgPentryFromPobj((_DWORD *)a1);
    goto LABEL_7;
  }
  v7 = *(_BYTE *)(v10 + 14);
  if ( v7 == 5 )
  {
    v8 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a1 + 680);
    v9 = 0;
    goto LABEL_5;
  }
  if ( v7 == 16 )
  {
    v8 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a1 + 136);
    v9 = 2;
LABEL_5:
    TrackObjectReferenceIncrementFast(v5, v9, v8);
  }
  ++*(_DWORD *)(a1 + 8);
  HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
LABEL_7:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v10);
}
