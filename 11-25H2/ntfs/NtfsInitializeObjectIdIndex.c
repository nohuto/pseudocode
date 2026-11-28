/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x140227EA4
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x140227D90 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-88h]
  int v8; // [rsp+38h] [rbp-70h]
  UNICODE_STRING v9; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v10[4]; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)&v9.Length = 393220LL;
  v9.Buffer = (PWCH)L"$O";
  memset(v10, 0, sizeof(v10));
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, &v9, v6, v7, 0x13u, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 160)) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 184LL), 0, v10) >= 0 )
  {
    *(_OWORD *)(a3 + 4944) = v10[0];
    SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}
