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
  __int64 v11; // rdx
  __int64 UserSessionState; // rax
  char v13; // r14
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // r12
  __int64 v19; // rax
  int v20; // esi
  int v21; // ebp
  unsigned int ThreadId; // eax
  __int64 v23; // rcx
  unsigned int v24; // edi
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+28h] [rbp-A0h]
  __int64 v30; // [rsp+30h] [rbp-98h]
  __int64 v31; // [rsp+38h] [rbp-90h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  char v33; // [rsp+D0h] [rbp+8h]
  int v34; // [rsp+DCh] [rbp+14h]
  char v35; // [rsp+E0h] [rbp+18h]

  v34 = HIDWORD(a2);
  v2 = this;
  LOBYTE(this) = *((_BYTE *)this + 48);
  v4 = LLHookTimeoutFromKind((__int64)this, a2);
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
          UserSessionState = W32GetUserSessionState(*(_QWORD *)(v7 + 464), v11);
          WPP_RECORDER_AND_TRACE_SF_DDdID(
            WPP_GLOBAL_Control->Logger,
            v9,
            v10,
            *(void **)(UserSessionState + 56744),
            v28,
            v29,
            v30,
            v31);
        }
      }
      else if ( a2 > v6 )
      {
        v13 = 1;
        ++*(_BYTE *)(v8 + 97);
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v33 = v14;
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PsGetThreadId(*(PETHREAD *)v7);
          v16 = W32GetUserSessionState(*(_QWORD *)(v7 + 464), v15);
          HIDWORD(v32) = v34;
          WPP_RECORDER_AND_TRACE_SF_DDdIDD(
            WPP_GLOBAL_Control->Logger,
            v33,
            v35,
            *(void **)(v16 + 56744),
            v28,
            v29,
            v30,
            v31);
        }
        v17 = *((_QWORD *)v2 + 1);
        if ( *(_BYTE *)(v17 + 97) > 0xAu )
        {
          *(_DWORD *)(v17 + 64) |= 8u;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v13 = 0;
          }
          v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v19 = *((_QWORD *)v2 + 1);
            v20 = *(unsigned __int8 *)(v19 + 97);
            v21 = *(_DWORD *)(v19 + 48);
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v7);
            v23 = *(_QWORD *)(v7 + 464);
            v24 = ThreadId;
            v25 = *(_DWORD *)(v23 + 56);
            v27 = W32GetUserSessionState(v23, v26);
            LODWORD(v32) = v20;
            WPP_RECORDER_AND_TRACE_SF_DDdD(
              WPP_GLOBAL_Control->Logger,
              v13,
              v18,
              *(void **)(v27 + 56744),
              3u,
              5u,
              0xFu,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
              v25,
              v24,
              v21,
              v32);
          }
        }
      }
    }
  }
}
