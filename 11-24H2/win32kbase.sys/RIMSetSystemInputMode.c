/*
 * XREFs of RIMSetSystemInputMode
 * Callers:
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ?SetSystemInputMode@RIM@InputTraceLogging@@SAXW4_WIN32K_INPUT_MODE@@@Z
 *     RIMSyncWalkRimObjList
 */

__int64 __fastcall RIMSetSystemInputMode(__int64 a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( !*(_BYTE *)W32GetUserGdiSessionState(a1) )
  {
    InputTraceLogging::RIM::SetSystemInputMode(v2);
    RIMSyncWalkRimObjList(
      1LL,
      (__int64)&v2,
      (void (__fastcall *)(unsigned __int64 *, __int64))lambda_94dd59a04c39bb1513797c78502b3509_::_lambda_invoker_cdecl_);
  }
  return 0LL;
}
