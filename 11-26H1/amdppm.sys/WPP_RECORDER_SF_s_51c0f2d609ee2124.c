/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     DecodeAcpiIdleState
 *     Display_CPC
 *     Display_PCT_PTC
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayGenAddr
 *     DisplayPPMFlags
 *     ProcLibGlobalInit
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_s(void *a1, UCHAR a2, ULONG a3, USHORT a4, GUID *MessageGuid, const char *a6)
{
  __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  __int64 v10; // rbp
  const char *v12; // rbx
  ULONG v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  const char *v16; // rcx
  bool v17; // zf
  PVOID AutoLogContext; // [rsp+70h] [rbp+8h]

  AutoLogContext = a1;
  v6 = -1LL;
  v8 = (unsigned __int64)(unsigned int)a3 >> 16;
  v10 = 5LL;
  v12 = a6;
  v13 = WPP_GLOBAL_Control[v8].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v8].Logger, 43LL, MessageGuid, a4, v16, v15, 0LL);
    a1 = AutoLogContext;
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v10 = v6 + 1;
    v17 = a6 == 0LL;
  }
  if ( v17 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, v12, v10, 0LL);
}
