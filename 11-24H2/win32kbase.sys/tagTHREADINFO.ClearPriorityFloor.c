/*
 * XREFs of ?ClearPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPriorityFloorRequester@@YA?AW4tagThreadPriorityFloorRequester@@W4tagThreadPriorityFloor@@@Z
 *     ?GetPriorityFloorValue@@YAEW4tagThreadPriorityFloor@@@Z
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_DDdd
 *     WPP_RECORDER_AND_TRACE_SF_DdddD
 */

void __fastcall tagTHREADINFO::ClearPriorityFloor(__int64 a1, unsigned int a2)
{
  __int64 PriorityFloorValue; // r13
  int PriorityFloorRequester; // ebp
  char v6; // r12
  char v7; // r14
  __int64 v8; // rdx
  __int64 UserSessionState; // rax
  bool v10; // zf
  int v11; // edx
  unsigned __int16 v12; // ax
  unsigned int v13; // r14d
  char v14; // si
  char v15; // bp
  unsigned int ThreadId; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // si
  char v26; // bp
  unsigned int TID; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-88h]
  __int64 v32; // [rsp+28h] [rbp-80h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  char v34; // [rsp+C0h] [rbp+18h]

  PriorityFloorValue = (unsigned __int8)GetPriorityFloorValue(a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1816), 0);
  if ( !*(_BYTE *)(PriorityFloorValue + a1 + 1832) )
  {
    goto LABEL_2;
  }
  PriorityFloorRequester = GetPriorityFloorRequester(a2);
  if ( (PriorityFloorRequester & *(_DWORD *)(a1 + 1828)) != PriorityFloorRequester )
  {
    goto LABEL_2;
  }
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)(a1 + 464), v8);
    WPP_RECORDER_AND_TRACE_SF_DDdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v34,
      *(void **)(UserSessionState + 56728),
      v31,
      v32,
      0x12u,
      v33);
  }
  *(_DWORD *)(a1 + 1828) &= ~PriorityFloorRequester;
  v10 = (*(_BYTE *)(PriorityFloorValue + a1 + 1832))-- == 1;
  if ( v10 )
  {
    v11 = 1 << PriorityFloorValue;
    if ( ((1 << PriorityFloorValue) & *(unsigned __int16 *)(a1 + 1824)) == 1 << PriorityFloorValue )
    {
      v12 = *(_WORD *)(a1 + 1824) & ~(_WORD)v11;
      *(_WORD *)(a1 + 1824) = v12;
      if ( v12 < v11 )
      {
        v10 = !_BitScanReverse(&v13, v12);
        if ( v10 )
        {
          v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
            v19 = W32GetUserSessionState(v18, v17);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(v19 + 56728),
              4u,
              0xDu,
              0x14u,
              (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
              ThreadId);
          }
          v20 = 0LL;
        }
        else
        {
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            TID = (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)a1);
            v30 = W32GetUserSessionState(v29, v28);
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v30 + 56728),
              4u,
              0xDu,
              0x13u,
              (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
              v13,
              TID);
          }
          v20 = v13;
        }
        PsAdjustWin32kPriorityFloor(*(_QWORD *)a1, v20);
      }
      goto LABEL_21;
    }
LABEL_2:
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
LABEL_21:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    v24 = W32GetUserSessionState(v23, v22);
    WPP_RECORDER_AND_TRACE_SF_DdddD(WPP_GLOBAL_Control->Logger, v6, v21, *(void **)(v24 + 56728), v31, v32, 0x15u, v33);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 1816), 0);
  KeLeaveCriticalRegion();
}
