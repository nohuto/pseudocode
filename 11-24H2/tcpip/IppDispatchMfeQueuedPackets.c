/*
 * XREFs of IppDispatchMfeQueuedPackets @ 0x140184B44
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchMfeQueuedPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  __int64 *InterfaceByIndex; // rbp
  KIRQL v5; // r15
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  _QWORD *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      if ( *(_DWORD *)(a1 + 60) != 2 )
      {
        v3 = *(_QWORD *)(a1 + 48);
        InterfaceByIndex = IppFindInterfaceByIndex(v3, *(_DWORD *)(a1 + 40));
        if ( InterfaceByIndex )
        {
          v8[0] = 0LL;
          v8[1] = v8;
          v5 = KfRaiseIrql(2u);
          v6 = a2;
          do
          {
            v7 = (_QWORD *)*v6;
            *v6 = 0LL;
            IppForwardMulticastPackets(InterfaceByIndex, (__int64)v6, (__int64)v8);
            *v6 = v7;
            v6 = v7;
          }
          while ( v7 );
          KeLowerIrql(v5);
          IppFragmentPackets(*(_QWORD *)(v3 + 40), v8[0]);
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
    }
    IppCompleteAndFreePacketList(a2, 0);
  }
}
