/*
 * XREFs of ?_UpdateMitigationState@LowLevelHookAccounting@@AEAAX_K@Z
 * Callers:
 *     ??1LowLevelHookAccounting@@QEAA@XZ
 * Callees:
 *     ?IsSlowLowLevelHookMitigationEligible@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?LLHookTimeoutFromKind@@YAIW4LowLevelHookTimeoutKind@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 *     WPP_RECORDER_AND_TRACE_SF_DDdID
 *     WPP_RECORDER_AND_TRACE_SF_DDdIDD
 */

void __fastcall LowLevelHookAccounting::_UpdateMitigationState(LowLevelHookAccounting *this, unsigned __int64 a2)
{
  LowLevelHookAccounting *v2; // r15
  unsigned int v4; // eax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  char v9; // r14
  char v10; // r15
  __int64 UserSessionState; // rax
  char v12; // r14
  bool v13; // al
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // r12
  __int64 v17; // rax
  int v18; // esi
  int v19; // ebp
  unsigned int ThreadId; // eax
  __int64 v21; // rcx
  unsigned int v22; // edi
  int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+28h] [rbp-A0h]
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  char v30; // [rsp+D0h] [rbp+8h]
  int v31; // [rsp+DCh] [rbp+14h]
  char v32; // [rsp+E0h] [rbp+18h]

  v31 = HIDWORD(a2);
  v2 = this;
  LOBYTE(this) = *((_BYTE *)this + 48);
  v4 = LLHookTimeoutFromKind((__int64)this);
  v5 = *((_QWORD *)v2 + 1);
  v6 = v4;
  if ( (*(_DWORD *)(v5 + 64) & 0x1080) == 0 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    if ( IsSlowLowLevelHookMitigationEligible((const struct tagTHREADINFO *)v7) )
    {
      v8 = *((_QWORD *)v2 + 1);
      if ( (*(_DWORD *)(v8 + 64) & 8) != 0 )
      {
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PsGetThreadId(*(PETHREAD *)v7);
          UserSessionState = W32GetUserSessionState(*(_QWORD *)(v7 + 464));
          WPP_RECORDER_AND_TRACE_SF_DDdID(
            WPP_GLOBAL_Control->Logger,
            v9,
            v10,
            *(void **)(UserSessionState + 56744),
            v25,
            v26,
            v27,
            v28);
        }
      }
      else if ( a2 > v6 )
      {
        v12 = 1;
        ++*(_BYTE *)(v8 + 97);
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v30 = v13;
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PsGetThreadId(*(PETHREAD *)v7);
          v14 = W32GetUserSessionState(*(_QWORD *)(v7 + 464));
          HIDWORD(v29) = v31;
          WPP_RECORDER_AND_TRACE_SF_DDdIDD(
            WPP_GLOBAL_Control->Logger,
            v30,
            v32,
            *(void **)(v14 + 56744),
            v25,
            v26,
            v27,
            v28);
        }
        v15 = *((_QWORD *)v2 + 1);
        if ( *(_BYTE *)(v15 + 97) > 0xAu )
        {
          *(_DWORD *)(v15 + 64) |= 8u;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v12 = 0;
          }
          v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v17 = *((_QWORD *)v2 + 1);
            v18 = *(unsigned __int8 *)(v17 + 97);
            v19 = *(_DWORD *)(v17 + 48);
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v7);
            v21 = *(_QWORD *)(v7 + 464);
            v22 = ThreadId;
            v23 = *(_DWORD *)(v21 + 56);
            v24 = W32GetUserSessionState(v21);
            LODWORD(v29) = v18;
            WPP_RECORDER_AND_TRACE_SF_DDdD(
              WPP_GLOBAL_Control->Logger,
              v12,
              v16,
              *(void **)(v24 + 56744),
              3u,
              5u,
              0xFu,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
              v23,
              v22,
              v19,
              v29);
          }
        }
      }
    }
  }
}
