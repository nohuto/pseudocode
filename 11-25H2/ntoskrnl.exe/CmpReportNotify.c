/*
 * XREFs of CmpReportNotify
 * Callers:
 *     CmpProcessLightWeightUOW
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpReportNotifyForKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 */

void __fastcall CmpReportNotify(__int64 a1, __int64 a2, int a3, __int128 *a4)
{
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
    {
      a1 = *(_QWORD *)(a1 + 72);
    }
    a1 = *(_QWORD *)(a1 + 72);
  }
  CmpStartKcbStackForTopLayerKcb((__int64)&v6, a1);
  CmpReportNotifyForKcbStack((__int64)&v6, 0LL, a3, a4);
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
}
