/*
 * XREFs of IppSetFLForwardingState @ 0x14012F100
 * Callers:
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IppStartForwarding @ 0x14012F060 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x140178658 (IppStopForwarding.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetFLForwardingState(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]
  char v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = a2;
  v5 = 0LL;
  v4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  *(_QWORD *)&v5 = *(_QWORD *)(a1 + 112);
  HIDWORD(v5) = 20;
  *((_QWORD *)&v6 + 1) = &v8;
  v2 = *(_QWORD *)(a1 + 120);
  LODWORD(v7) = 1;
  return (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v2 + 24) + 16LL))(&v4);
}
