/*
 * XREFs of EditionPhysicalToLogicalDPIPointWithInputDestHint
 * Callers:
 *     <none>
 * Callees:
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagPOINT __fastcall EditionPhysicalToLogicalDPIPointWithInputDestHint(
        struct tagPOINT *a1,
        struct tagPOINT a2,
        const struct _SUBPIXELS *a3,
        __int64 a4)
{
  const struct tagWND *v5; // r9
  struct tagPOINT result; // rax
  struct tagPOINT v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  if ( *(_DWORD *)(a4 + 92) == 2 && (v5 = *(const struct tagWND **)(a4 + 80)) != 0LL )
  {
    PhysicalToLogicalDPIPointWithHitTest(&v7, &v7, a3, v5);
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 3478);
  }
  result = v7;
  *a1 = v7;
  return result;
}
