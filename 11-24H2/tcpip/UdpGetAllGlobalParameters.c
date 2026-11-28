/*
 * XREFs of UdpGetAllGlobalParameters @ 0x1400E78C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  KIRQL v4; // si
  __int64 v5; // rbx
  __int64 v6; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdx
  int v9; // r9d
  __int64 v10; // r8
  int v11; // r10d
  __int64 v12; // r11
  int v13; // edi
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // r14

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) > 1 )
      return 3221225485LL;
    return 2147483674LL;
  }
  else if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  else
  {
    v3 = **(unsigned __int16 **)(a1 + 16);
    if ( (_DWORD)v3 != 23 && (_DWORD)v3 != 2 )
      return 3221225485LL;
    v4 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_140232770);
    v5 = *((_QWORD *)&UdpInetTransport + v3 + 59);
    if ( v5
      && (v6 = *(_QWORD *)(v5 + 16),
          (_InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v6
                                       + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
             2uLL) & 1) != 0) )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
      _InterlockedDecrement(dword_140232778);
      KeLowerIrql(v4);
    }
    else
    {
      _InterlockedDecrement(dword_140232778);
      KeLowerIrql(v4);
      if ( !v5 )
        return 3221225659LL;
    }
    if ( *(_DWORD *)(a1 + 48) >= 2u )
      **(_WORD **)(a1 + 40) = *(_WORD *)(v5 + 136);
    if ( *(_DWORD *)(a1 + 64) >= 0x30u )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v8 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = 48;
      *(_OWORD *)v8 = 0LL;
      *(_OWORD *)(v8 + 16) = 0LL;
      *(_OWORD *)(v8 + 32) = 0LL;
      if ( MaximumProcessorCount )
      {
        v9 = *(_DWORD *)(v8 + 8);
        v10 = 0LL;
        v11 = *(_DWORD *)(v8 + 12);
        v12 = *(_QWORD *)(v8 + 16);
        v13 = *(_DWORD *)(v8 + 24);
        v14 = *(_QWORD *)(v8 + 32);
        v15 = *(_QWORD *)(v8 + 40);
        v16 = MaximumProcessorCount;
        do
        {
          v10 += 128LL;
          *(_QWORD *)v8 += *(_QWORD *)(v10 + *(_QWORD *)(v5 + 128) - 128);
          v9 += *(_DWORD *)(v10 + *(_QWORD *)(v5 + 128) - 104);
          *(_DWORD *)(v8 + 8) = v9;
          v11 += *(_DWORD *)(v10 + *(_QWORD *)(v5 + 128) - 100);
          *(_DWORD *)(v8 + 12) = v11;
          v12 += *(_QWORD *)(v10 + *(_QWORD *)(v5 + 128) - 96);
          *(_QWORD *)(v8 + 16) = v12;
          v13 += *(_DWORD *)(v10 + *(_QWORD *)(v5 + 128) - 88);
          *(_DWORD *)(v8 + 24) = v13;
          v14 += *(_QWORD *)(v10 + *(_QWORD *)(v5 + 128) - 80);
          *(_QWORD *)(v8 + 32) = v14;
          v15 += *(_QWORD *)(v10 + *(_QWORD *)(v5 + 128) - 72);
          *(_QWORD *)(v8 + 40) = v15;
          --v16;
        }
        while ( v16 );
      }
    }
    InetDereferenceAf((_QWORD *)v5);
    return 0LL;
  }
}
