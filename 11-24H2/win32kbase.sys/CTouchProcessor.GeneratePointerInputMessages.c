/*
 * XREFs of ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GeneratePointerInputMessages(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  unsigned int v8; // edi
  unsigned int v9; // ebp
  CTouchProcessor *v11; // rbx
  char v12; // si
  char v13; // dl
  char v14; // r8
  __int64 v15; // rax
  unsigned int v16; // r12d
  unsigned __int64 i; // r14
  CTouchProcessor *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bp
  char v22; // r15
  __int64 UserSessionState; // rax
  char v24; // dl
  __int64 v25; // [rsp+28h] [rbp-F0h]
  __int64 v26; // [rsp+38h] [rbp-E0h]
  _BYTE v27[113]; // [rsp+58h] [rbp-C0h] BYREF
  int v28; // [rsp+C9h] [rbp-4Fh]
  __int16 v29; // [rsp+CDh] [rbp-4Bh]
  char v30; // [rsp+CFh] [rbp-49h]

  v8 = a4;
  v9 = a3;
  v11 = this;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD0u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)v11 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7242);
  }
  v15 = *((unsigned int *)a2 + 12);
  v16 = 0;
  for ( i = *((_QWORD *)a2 + 30); v16 < (unsigned int)v15; ++v16 )
  {
    v18 = (CTouchProcessor *)(*((_QWORD *)a2 + 30) + 480 * v15);
    if ( i >= (unsigned __int64)v18 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7249);
    }
    if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(v18, a2, (const struct CPointerInfoNode *)i, a8)
      && (*(_DWORD *)i & 0x1000) == 0
      && (a6 & *(_DWORD *)(i + 180)) == a6
      && (*(_DWORD *)(i + 180) & a7) == 0 )
    {
      if ( (*(_DWORD *)i & 0x80000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7259);
      }
      if ( (*(_DWORD *)i & 0x80000) == 0 )
      {
        v28 = 0;
        v29 = 0;
        v30 = 0;
        memset(v27, 0, sizeof(v27));
        if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                              (__int64)v11,
                              i,
                              *(_QWORD *)(i + 16),
                              a2,
                              0,
                              v9,
                              v8,
                              a5,
                              (CInputDest *)v27) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v21 = 0;
          }
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
            WPP_RECORDER_AND_TRACE_SF_LL(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(UserSessionState + 56728),
              2u,
              v25,
              0xD1u,
              v26);
            v11 = this;
            v8 = a4;
          }
          v9 = a3;
        }
      }
    }
    v15 = *((unsigned int *)a2 + 12);
    i += 480LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v24 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD2u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
