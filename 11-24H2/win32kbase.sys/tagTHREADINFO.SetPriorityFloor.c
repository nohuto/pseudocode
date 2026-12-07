/*
 * XREFs of ?SetPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPriorityFloorRequester@@YA?AW4tagThreadPriorityFloorRequester@@W4tagThreadPriorityFloor@@@Z
 *     ?GetPriorityFloorValue@@YAEW4tagThreadPriorityFloor@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_DDdd
 *     WPP_RECORDER_AND_TRACE_SF_DdddD
 */

void __fastcall tagTHREADINFO::SetPriorityFloor(__int64 a1, unsigned int a2)
{
  __int64 PriorityFloorValue; // r13
  int PriorityFloorRequester; // ebp
  char v6; // r12
  char v7; // r14
  __int64 v8; // rdx
  __int64 UserSessionState; // rax
  char v10; // cl
  char v11; // bp
  char v12; // r14
  unsigned int ThreadId; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+38h] [rbp-60h]
  char v23; // [rsp+A0h] [rbp+8h]
  char v24; // [rsp+A0h] [rbp+8h]

  PriorityFloorValue = (unsigned __int8)GetPriorityFloorValue(a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1816), 0);
  if ( *(_BYTE *)(PriorityFloorValue + a1 + 1832) == 0xFF
    || (PriorityFloorRequester = GetPriorityFloorRequester(a2),
        (PriorityFloorRequester & *(_DWORD *)(a1 + 1828)) == PriorityFloorRequester) )
  {
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)(a1 + 464), v8);
    WPP_RECORDER_AND_TRACE_SF_DDdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v23,
      *(void **)(UserSessionState + 56728),
      v20,
      v21,
      0xFu,
      v22);
  }
  *(_DWORD *)(a1 + 1828) |= PriorityFloorRequester;
  v10 = *(_BYTE *)(PriorityFloorValue + a1 + 1832) + 1;
  *(_BYTE *)(PriorityFloorValue + a1 + 1832) = v10;
  if ( v10 == 1 )
  {
    if ( *(unsigned __int16 *)(a1 + 1824) < 1 << PriorityFloorValue )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
        v16 = W32GetUserSessionState(v15, v14);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v16 + 56728),
          4u,
          0xDu,
          0x10u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
          PriorityFloorValue,
          ThreadId);
      }
      PsAdjustWin32kPriorityFloor(*(_QWORD *)a1, (unsigned int)PriorityFloorValue);
    }
    *(_WORD *)(a1 + 1824) |= 1 << PriorityFloorValue;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    v19 = W32GetUserSessionState(v18, v17);
    WPP_RECORDER_AND_TRACE_SF_DdddD(WPP_GLOBAL_Control->Logger, v6, v24, *(void **)(v19 + 56728), v20, v21, 0x11u, v22);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 1816), 0);
  KeLeaveCriticalRegion();
}
