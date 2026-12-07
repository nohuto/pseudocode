/*
 * XREFs of WPP_RECORDER_SF_qs
 * Callers:
 *     ?ndisPowerIrpWorker@@YAXPEAX@Z
 *     ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        const char *a7)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rax
  __int64 v14; // rbx

  v7 = a7;
  v8 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a7;
    if ( !a7 )
    {
      v13 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids, a4, &a6, 8LL, v13, v12, 0LL);
  }
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v14 = v8 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !v7 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
           a4,
           &a6,
           8LL,
           v7,
           v14,
           0LL);
}
