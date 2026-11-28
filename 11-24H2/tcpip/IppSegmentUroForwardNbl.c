/*
 * XREFs of IppSegmentUroForwardNbl @ 0x14017FE9C
 * Callers:
 *     IppIpsSegmentNblIfCoalesced @ 0x1400C28EC (IppIpsSegmentNblIfCoalesced.c)
 *     IppIpsL3ForwardNbl @ 0x1400C394C (IppIpsL3ForwardNbl.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x1400C8234 (IppSegmentUroNbl.c)
 */

__int64 __fastcall IppSegmentUroForwardNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // bp
  int *v5; // rcx
  char v6; // al
  __int64 v7; // rax
  __int64 v8; // rbx

  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = 1;
  v5 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( (*(_BYTE *)(a2 + 394) & 0x10) == 0
    || (v6 = *(_BYTE *)(a2 + 128), (v6 & 4) == 0)
    || v5 == &Ipv4Global && (v6 & 1) == 0 )
  {
    v4 = 0;
  }
  v7 = IppSegmentUroNbl(a1, v5 == &Ipv4Global, v4, **(unsigned __int8 **)(a2 + 48));
  v8 = v7;
  if ( v7 )
  {
    if ( v7 != a1 )
    {
      NetioDereferenceNetBufferList(a1, 0LL);
      if ( v4 )
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 21);
      else
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 22);
    }
  }
  else
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 23);
  }
  return v8;
}
