/*
 * XREFs of KdpDeleteBreakpoint
 * Callers:
 *     KdpDeleteBreakpointRange
 *     KdpRestoreBreakpoint
 *     KdpRestoreBreakPointEx
 *     KdpWriteBreakPointEx
 * Callees:
 *     KdpLowWriteContent
 */

char __fastcall KdpDeleteBreakpoint(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // rbx
  int v3; // eax

  v1 = (unsigned int)(a1 - 1);
  if ( (unsigned int)(a1 - 1) > 0x1F )
  {
    return 0;
  }
  v2 = 5 * v1;
  v3 = *((_DWORD *)&unk_140F49A80 + 10 * v1);
  if ( !v3 )
  {
    return 0;
  }
  if ( (v3 & 0xC) == 4 )
  {
    *((_DWORD *)&unk_140F49A80 + 10 * v1) = 0;
    ++KdpBreakpointChangeCount;
  }
  else if ( KdpLowWriteContent(v1) )
  {
    *((_DWORD *)&unk_140F49A80 + 2 * v2) = 0;
  }
  return 1;
}
