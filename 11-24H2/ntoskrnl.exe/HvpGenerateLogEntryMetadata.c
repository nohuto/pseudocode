/*
 * XREFs of HvpGenerateLogEntryMetadata
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     HvpCopyDataToOffsetArray
 *     HvpGenerateLogMetadata
 */

_UNKNOWN **__fastcall HvpGenerateLogEntryMetadata(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // ebx
  __int64 v10; // r9
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v7 = a7;
  v12 = a7;
  HvpGenerateLogMetadata((PRTL_BITMAP)(a1 + 88), a6, &v12);
  return HvpCopyDataToOffsetArray(a6, 8 * v7, a2, v10, a4, a5);
}
