/*
 * XREFs of WPP_RECORDER_SF_l_guid_
 * Callers:
 *     ndisIfCreateCompartment
 *     ndisIfCreateCompartmentBlock
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_l_guid_(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        __int64 a7)
{
  __int64 v8; // rsi

  v8 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ndisWppFastTraceMessage(&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids, a4, &a6, 4LL, a7, 16LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0x16u,
           (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
           a4,
           &a6,
           4LL,
           v8,
           16LL,
           0LL);
}
