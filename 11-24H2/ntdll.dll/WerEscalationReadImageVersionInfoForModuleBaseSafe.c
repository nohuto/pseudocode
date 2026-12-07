/*
 * XREFs of WerEscalationReadImageVersionInfoForModuleBaseSafe
 * Callers:
 *     LdrpRecordUnloadEvent
 *     WerEscalationLazyInit
 * Callees:
 *     RtlImageNtHeaderEx
 *     WerEscalationReadImageVersionInfoForModuleBase
 */

NTSTATUS __fastcall WerEscalationReadImageVersionInfoForModuleBaseSafe(char *BaseOfImage, int a2, __int64 a3)
{
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v6; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0LL;
  if ( a2 || (result = RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &v6), result >= 0) )
  {
    WerEscalationReadImageVersionInfoForModuleBase(BaseOfImage, a3);
    return 0;
  }
  return result;
}
