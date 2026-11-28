/*
 * XREFs of NtfsVerifyAndFixSecurityId @ 0x1400FBD08
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F93C0 (NtfsRepairStandardInformationSecurityId.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192E5C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 */

void __fastcall NtfsVerifyAndFixSecurityId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  __int64 v10; // rdi
  unsigned int v11; // r14d
  int v12; // [rsp+28h] [rbp-50h]
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v10 = *(_QWORD *)(a1 + 96);
  v13[1] = v10;
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  v13[0] = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 184LL), *(_QWORD *)(v10 + 104), 0);
    if ( !(unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v10, v11, v13, &Bcb) )
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v12, a6);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 184LL), 0);
  }
}
