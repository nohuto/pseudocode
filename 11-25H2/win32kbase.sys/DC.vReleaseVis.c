/*
 * XREFs of ?vReleaseVis@DC@@QEAAXXZ
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     HmgPentryFromPobj
 */

void __fastcall DC::vReleaseVis(DC *this)
{
  __int64 v2; // rax
  ULONG_PTR v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 9) |= 0x10u;
  v2 = HmgPentryFromPobj(this);
  *(_BYTE *)(v2 + 15) |= 4u;
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  v3 = *((_QWORD *)this + 142);
  RGNOBJ::vDeleteRGNOBJ(&v3);
  *((_QWORD *)this + 142) = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4160LL);
  CPushLock::ReleaseLock((PULONG_PTR)this + 139);
}
