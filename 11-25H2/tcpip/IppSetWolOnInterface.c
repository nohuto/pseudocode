/*
 * XREFs of IppSetWolOnInterface @ 0x140129520
 * Callers:
 *     IppSetWolParametersWorker @ 0x14010C040 (IppSetWolParametersWorker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetWolOnInterface(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v5 = *(unsigned __int64 *)(a1 + 112);
  v2 = *(_QWORD *)(a1 + 120);
  v4 = 0LL;
  HIDWORD(v5) = a2;
  v6 = 0LL;
  return (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v2 + 24) + 16LL))(&v4);
}
