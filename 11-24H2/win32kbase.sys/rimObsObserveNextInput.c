/*
 * XREFs of rimObsObserveNextInput
 * Callers:
 *     NtRIMObserveNextInput
 *     RIMObserveNextInput
 * Callees:
 *     RawInputManagerInputObserverObjectResolveHandle
 *     RIMLockExclusive
 *     rimObsPopInputMessage
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsObserveNextInput(char *a1, __int64 a2)
{
  int v2; // ebp
  char v4; // bl
  char v5; // di
  int v6; // edi
  PVOID v7; // rsi
  unsigned __int64 *v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  char v15; // bp
  char v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  v2 = a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0x21u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
  }
  Object = 0LL;
  v6 = RawInputManagerInputObserverObjectResolveHandle(a1, a2, v2, &Object);
  if ( v6 >= 0 )
  {
    v7 = Object;
    v8 = (unsigned __int64 *)((char *)Object + 176);
    RIMLockExclusive((PULONG_PTR)Object + 22);
    v9 = rimObsPopInputMessage((__int64)v7, v2, *((void ***)v7 + 12), *((_DWORD *)v7 + 26));
    v6 = v9;
    if ( v9 >= 0 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_QWORD *)v7 + 10);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v18 + 56728),
          4u,
          1u,
          0x22u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v17);
      }
      ZwSetEvent(*((HANDLE *)v7 + 10), 0LL);
    }
    else if ( v9 == -2147483622 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v19 + 56728),
          4u,
          1u,
          0x23u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      *((_DWORD *)v7 + 22) = 1;
      v6 = 0;
    }
    RIMUnlockExclusive(v8);
    ObfDereferenceObject(v7);
  }
  return (unsigned int)v6;
}
