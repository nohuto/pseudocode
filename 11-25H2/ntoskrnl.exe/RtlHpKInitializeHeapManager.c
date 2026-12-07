/*
 * XREFs of RtlHpKInitializeHeapManager
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     RtlCSparseBitmapStart
 *     RtlHpGlobalsInitialize
 *     RtlHpHeapManagerInitialize
 *     RtlpHpMetadataHeapCreate
 *     RtlpHpVaMgrCtxStart
 */

int RtlHpKInitializeHeapManager()
{
  __int64 v0; // r8
  int result; // eax
  __int128 Parameter; // [rsp+30h] [rbp-10h] BYREF
  _RTL_RUN_ONCE v3; // [rsp+50h] [rbp+10h] BYREF

  RtlHpGlobalsInitialize();
  v3.Value = 0x300010200LL;
  RtlHpHeapManagerInitialize(&ExPoolState, &v3);
  dword_140E6C090 = (unsigned __int16)KeNumberNodes;
  if ( (unsigned __int16)KeNumberNodes > 0x40u )
  {
    dword_140E6C090 = 64;
  }
  qword_140E68788 = 0xFFFF800000000000uLL;
  result = RtlCSparseBitmapStart((__int64)&dword_140E68790, 0x10000000uLL, v0, 1);
  if ( result >= 0 )
  {
    result = RtlpHpVaMgrCtxStart((__int64)dword_140E687D8);
    if ( result >= 0 )
    {
      Parameter = 0LL;
      *(_WORD *)((char *)&Parameter + 1) = 1;
      LOBYTE(Parameter) = 3;
      RtlpHpMetadataHeapCreate(&RunOnce, &Parameter, 0LL);
      return 0;
    }
  }
  return result;
}
