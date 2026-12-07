/*
 * XREFs of PopPepTriggerActivity
 * Callers:
 *     PopPepCompleteComponentActiveActivity
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepComponentSetLatency
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepTriggerComponentIdleStateChangeActivity
 *     PopPepUpdateIdleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepTriggerComponentActiveActivity
 *     PopPepTriggerComponentIdleStateChangeActivity
 */

void __fastcall PopPepTriggerActivity(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  ULONG_PTR v7; // r11
  int v8; // r10d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  BOOL v13; // ecx
  ULONG_PTR v14; // r10
  __int64 v15; // rax
  _DWORD *v16; // r8
  _DWORD *v17; // rax
  void (__fastcall *v18)(__int64, __int64, int); // rax
  int v19; // r8d
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // r8d
  int v29; // r8d
  int v30; // edx
  int v31; // edx
  int v32; // edx

  v4 = a3;
  v7 = a3;
  v8 = HIDWORD(ActivityAttributes[17 * a3]);
  switch ( v8 )
  {
    case 0:
      break;
    case 1:
      v9 = ActivityAttributes[17 * a3 + 5];
      if ( v9 )
      {
        v19 = **(_DWORD **)(a1 + 72);
        if ( (v19 & v9) != 0 )
        {
          if ( (v19 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 72) &= 0xFFFFFFFC;
        }
      }
      v10 = ActivityAttributes[17 * v7 + 7];
      if ( v10 )
      {
        v20 = **(_DWORD **)(a1 + 104);
        if ( (v20 & v10) != 0 )
        {
          if ( (v20 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 104) &= 0xFFFFFFFC;
        }
      }
      v11 = HIDWORD(ActivityAttributes[17 * v7 + 7]);
      if ( v11 )
      {
        v21 = **(_DWORD **)(a1 + 112);
        if ( (v11 & v21) != 0 )
        {
LABEL_31:
          if ( (v21 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 112) &= 0xFFFFFFFC;
        }
      }
      break;
    case 2:
      if ( *(_BYTE *)(a1 + 125) )
      {
        v22 = ActivityAttributes[17 * a3 + 5];
        if ( v22 )
        {
          v32 = **(_DWORD **)(a1 + 72);
          if ( (v22 & v32) != 0 )
          {
            if ( (v32 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
            }
            **(_DWORD **)(a1 + 72) &= 0xFFFFFFFC;
          }
        }
      }
      v23 = HIDWORD(ActivityAttributes[17 * a3 + 5]);
      if ( v23 )
      {
        v28 = **(_DWORD **)(a2 + 64);
        if ( (v28 & v23) != 0 )
        {
          if ( (v28 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 64) &= 0xFFFFFFFC;
        }
      }
      v24 = ActivityAttributes[17 * v7 + 6];
      if ( v24 )
      {
        v29 = **(_DWORD **)(a2 + 72);
        if ( (v29 & v24) != 0 )
        {
          if ( (v29 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 72) &= 0xFFFFFFFC;
        }
      }
      v25 = HIDWORD(ActivityAttributes[17 * v7 + 6]);
      if ( v25 )
      {
        v30 = **(_DWORD **)(a2 + 80);
        if ( (v30 & v25) != 0 )
        {
          if ( (v30 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 80) &= 0xFFFFFFFC;
        }
      }
      if ( *(_BYTE *)(a1 + 125) )
      {
        v26 = ActivityAttributes[17 * v7 + 7];
        if ( v26 )
        {
          v31 = **(_DWORD **)(a1 + 104);
          if ( (v26 & v31) != 0 )
          {
            if ( (v31 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
            }
            **(_DWORD **)(a1 + 104) &= 0xFFFFFFFC;
          }
        }
        v27 = HIDWORD(ActivityAttributes[17 * v7 + 7]);
        if ( v27 )
        {
          v21 = **(_DWORD **)(a1 + 112);
          if ( (v27 & v21) != 0 )
          {
            goto LABEL_31;
          }
        }
      }
      break;
  }
  v12 = 0;
  v13 = (unsigned int)v4 <= 5 && LOBYTE(ActivityAttributes[17 * v7]) == 1;
  v14 = a1 + 72;
  if ( !v13 )
  {
    v14 = a2 + 56;
  }
  v15 = 0LL;
  while ( v12 < 6 )
  {
    v16 = *(_DWORD **)(v14 + 8 * v15);
    if ( v16 )
    {
      if ( (*((_DWORD *)&ActivityAttributes[17 * v7 + 2] + v15) & *v16) != 0 )
      {
        PopFxBugCheck(0x666uLL, v14, v7, v12);
      }
    }
    ++v12;
    ++v15;
  }
  if ( a2 )
  {
    v17 = *(_DWORD **)(a2 + 8 * v4 + 56);
  }
  else
  {
    v17 = *(_DWORD **)(a1 + 8 * v4 + 72);
  }
  *v17 |= 1u;
  v17[1] = a4;
  v18 = (void (__fastcall *)(__int64, __int64, int))ActivityAttributes[17 * v7 + 14];
  if ( (char *)v18 == (char *)PopPepTriggerComponentActivatingActivity )
  {
    PopPepTriggerComponentActivatingActivity(a1, a2);
  }
  else if ( (char *)v18 == (char *)PopPepTriggerComponentActiveActivity )
  {
    PopPepTriggerComponentActiveActivity(a1, a2, a4);
  }
  else if ( v18 == PopPepTriggerComponentIdleStateChangeActivity )
  {
    PopPepTriggerComponentIdleStateChangeActivity(a1, a2, a4);
  }
  else
  {
    guard_dispatch_icall_no_overrides(a1, a2, a4);
  }
}
