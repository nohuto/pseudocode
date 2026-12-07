/*
 * XREFs of ?GetNextDisplayPlaneConfig@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 * Callers:
 *     ?ReplaceDisplayedAllocation@ADAPTER_DISPLAY@@QEAAXPEBVDXGALLOCATION@@0@Z
 * Callees:
 *     ?GetPreviousConfigIndex@@YAHH@Z
 *     DxgkLogInternalTriageEvent
 */

struct _DISPLAY_PLANE_CONFIG *__fastcall GetNextDisplayPlaneConfig(struct _DISPLAY_PLANE_CONFIG_QUEUE *a1, int *a2)
{
  int PreviousConfigIndex; // eax

  if ( *(_DWORD *)a1 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9632;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pQueue->HeadIndex != CONFIG_INDEX_INVALID",
      9632LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)a1 + 1) == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9633;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pQueue->TailIndex != CONFIG_INDEX_INVALID",
      9633LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *a2 == *((_DWORD *)a1 + 1) )
  {
    return 0LL;
  }
  PreviousConfigIndex = GetPreviousConfigIndex(*a2);
  *a2 = PreviousConfigIndex;
  return (struct _DISPLAY_PLANE_CONFIG_QUEUE *)((char *)a1 + 80 * PreviousConfigIndex + 8);
}
