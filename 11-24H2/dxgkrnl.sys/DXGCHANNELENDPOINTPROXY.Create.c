/*
 * XREFs of ?Create@DXGCHANNELENDPOINTPROXY@@SAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAVDXGVMBUSCHANNEL@@PEAPEAV1@@Z
 * Callers:
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCHANNELENDPOINTPROXY::Create(
        int a1,
        struct IDXGCHANNELSUBSCRIBER *a2,
        struct DXGVMBUSCHANNEL *a3,
        struct DXGCHANNELENDPOINTPROXY **a4)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rax
  _DWORD *v10; // rcx

  v8 = -1073741823;
  v9 = operator new(0x98uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v10 = v9;
  if ( v9 )
  {
    v9[8] = 1;
    *(_QWORD *)v9 = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGCHANNEL'};
    *((_QWORD *)v9 + 1) = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGEXPANDHANDLETABLECALLBACK'};
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 11) = 0LL;
    *((_QWORD *)v9 + 12) = 0LL;
    v9[26] = 0;
    v9[27] = 82;
    v9[28] = 76;
    v9[30] = 0x2000;
    *((_QWORD *)v9 + 16) = 0LL;
    *((_QWORD *)v9 + 17) = 0LL;
    *((_QWORD *)v9 + 18) = 0LL;
    *((_QWORD *)v9 + 3) = v9 + 4;
    *((_QWORD *)v9 + 2) = v9 + 4;
  }
  else
  {
    v10 = 0LL;
  }
  if ( a2 )
  {
    v10[9] = a1;
    v8 = 0;
    *((_QWORD *)v10 + 17) = a2;
    *((_QWORD *)v10 + 16) = a3;
    *a4 = (struct DXGCHANNELENDPOINTPROXY *)v10;
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return v8;
}
