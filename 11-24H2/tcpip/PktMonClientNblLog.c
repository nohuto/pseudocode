/*
 * XREFs of PktMonClientNblLog @ 0x1401AD990
 * Callers:
 *     FlsReceiveCalloutRoutine @ 0x1401A29E0 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall PktMonClientNblLog(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int16 v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+32h] [rbp-36h]
  __int16 v10; // [rsp+36h] [rbp-32h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+44h] [rbp-24h]
  int v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+4Ch] [rbp-1Ch]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v9 = 0;
  v10 = 0;
  v15 = 0;
  if ( byte_14022EC10 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 56) & 1) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
      {
        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v7 = *(_QWORD *)(a1 + 16);
          v8 = 40;
          v11 = a2;
          v12 = 1;
          v13 = a3;
          v14 = 1;
          v16 = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _QWORD))(*((_QWORD *)&xmmword_14022EC30 + 1) + 40LL))(
            xmmword_14022EC30,
            v7,
            &v8,
            0LL);
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
      }
    }
  }
}
