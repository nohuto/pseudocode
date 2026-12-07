/*
 * XREFs of RawSegmentUro
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpSegmentUro
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall RawSegmentUro(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // r14
  _NET_BUFFER **v4; // rdi
  _QWORD *v8; // rcx
  __int64 (__fastcall *v9)(_QWORD *, __int64); // rax
  __int64 v10; // rax
  __int64 v11; // rbx

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = (_NET_BUFFER **)(a2 + 8);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    NetioRetreatNetBuffer(*v4, a3, 0);
  }
  v8 = *(_QWORD **)(a1 + 40);
  v9 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(a1 + 48) + 328LL);
  if ( v9 == IpNlpSegmentUro )
  {
    v10 = IpNlpSegmentUro(v8, a2);
  }
  else
  {
    v10 = v9(v8, a2);
  }
  v11 = v10;
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    NetioAdvanceNetBuffer(*v4, a3);
    if ( v11 )
    {
      NetioAdvanceNetBufferList(v11, a3);
      goto LABEL_7;
    }
LABEL_10:
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 30);
    return v11;
  }
  if ( !v10 )
  {
    goto LABEL_10;
  }
LABEL_7:
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 29);
  return v11;
}
