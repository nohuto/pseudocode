/*
 * XREFs of ?vStamp@REGION@@AEAAXXZ
 * Callers:
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     <none>
 */

void __fastcall REGION::vStamp(REGION *this, __int64 a2, __int64 a3, __int64 a4)
{
  *((_DWORD *)this + 18) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(
                                                                                           this,
                                                                                           a2,
                                                                                           a3,
                                                                                           a4)
                                                                                       + 88)
                                                                           + 4144LL));
}
