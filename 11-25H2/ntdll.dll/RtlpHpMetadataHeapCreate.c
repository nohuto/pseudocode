/*
 * XREFs of RtlpHpMetadataHeapCreate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpHeapCreate
 */

bool __fastcall RtlpHpMetadataHeapCreate(PRTL_RUN_ONCE RunOnce, __m128i *Parameter, PVOID *Context)
{
  unsigned __int64 v4; // rdx
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = *Parameter;
  v4 = RtlpHpHeapCreate(37748736, 0LL, 0LL, &v6);
  if ( v4 )
  {
    RunOnce[-1].Value = v4;
  }
  return v4 != 0;
}
