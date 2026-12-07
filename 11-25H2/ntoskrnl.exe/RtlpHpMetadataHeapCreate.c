/*
 * XREFs of RtlpHpMetadataHeapCreate
 * Callers:
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     RtlpHpHeapCreate
 */

bool __fastcall RtlpHpMetadataHeapCreate(PRTL_RUN_ONCE RunOnce, __int128 *Parameter, PVOID *Context)
{
  unsigned __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = *Parameter;
  v4 = RtlpHpHeapCreate(37748736, (__int64)Parameter, (__int64)Context, &v6, v6);
  if ( v4 )
  {
    RunOnce[-1].Value = v4;
  }
  return v4 != 0;
}
