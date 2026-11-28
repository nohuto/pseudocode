/*
 * XREFs of WfpAleSetSocketPropertyValue @ 0x140140F40
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x140121668 (InetInspectSocketPropertyValue.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400705E0 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140118CB4 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

__int64 __fastcall WfpAleSetSocketPropertyValue(__int64 a1, int a2)
{
  int v2; // r8d
  unsigned int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = *(_DWORD *)(a1 + 508);
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v3 = a2 | v2 & 0xFFFFFFF9;
    if ( v2 != v3 )
    {
      *(_DWORD *)(a1 + 508) = v3;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 508) = a2 | v2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  v4 = *(_DWORD *)(a1 + 52);
  if ( (v4 & 0x20) != 0 )
  {
    if ( (v4 & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 472);
    else
      v5 = 0LL;
    WfpAlepReauthorizeOrReclassifyListen(a1, v5, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  else if ( (v4 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
      v6 = *(_QWORD *)(a1 + 472);
    else
      v6 = 0LL;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(_WORD *)(a1 + 60), v6, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  return 0LL;
}
