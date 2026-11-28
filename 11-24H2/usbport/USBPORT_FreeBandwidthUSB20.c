/*
 * XREFs of USBPORT_FreeBandwidthUSB20 @ 0x18002E718
 * Callers:
 *     MPx_FreeBandwidth @ 0x18000BA10 (MPx_FreeBandwidth.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     Deallocate_endpoint_budget @ 0x18002D60C (Deallocate_endpoint_budget.c)
 *     USBPORT_LockUSB2bw @ 0x18002E8C0 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x18002E928 (USBPORT_Rebalance.c)
 *     USBPORT_UnLockUSB2bw @ 0x18002EDE8 (USBPORT_UnLockUSB2bw.c)
 */

void __fastcall USBPORT_FreeBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // edi
  __int64 *Pool2; // r14
  int *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // rdx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-8h]
  int v15; // [rsp+50h] [rbp+20h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v14 = &v13;
  v13 = (__int64)&v13;
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      USBPORT_DereferenceEndpoint(a1, *(_LIST_ENTRY ***)(a2 + 568));
    }
    else
    {
      USBPORT_LockUSB2bw(a1, a2);
      v4 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
      if ( Pool2 )
      {
        v6 = *(int **)(a2 + 64);
        v15 = 30;
        if ( v6 )
          USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x54546368u);
        Deallocate_endpoint_budget(*(_QWORD *)(a2 + 496) + 16LL, Pool2, &v15, 32);
        v7 = *Pool2;
        LODWORD(v8) = 0;
        if ( *Pool2 )
        {
          v9 = Pool2;
          do
          {
            v8 = (unsigned int)(v8 + 1);
            *v9 = *(_QWORD *)(v7 - 8);
            v9 = &Pool2[v8];
            v7 = *v9;
          }
          while ( *v9 );
        }
        v15 = v8;
        if ( (_DWORD)v8 )
        {
          v10 = v14;
          do
          {
            v11 = Pool2[v4];
            if ( v11 != a2 )
            {
              v12 = (__int64 *)(v11 + 360);
              if ( (__int64 *)*v10 != &v13 )
                __fastfail(3u);
              v12[1] = (__int64)v10;
              *v12 = (__int64)&v13;
              *v10 = (__int64)v12;
              v10 = v12;
              LODWORD(v8) = v15;
              v14 = v12;
            }
            ++v4;
          }
          while ( v4 < (unsigned int)v8 );
        }
        ExFreePoolWithTag(Pool2, 0x70627375u);
        USBPORT_Rebalance(a1, &v13);
      }
      USBPORT_DereferenceEndpoint(a1, *(_LIST_ENTRY ***)(a2 + 568));
      USBPORT_UnLockUSB2bw(a1, a2);
    }
  }
}
