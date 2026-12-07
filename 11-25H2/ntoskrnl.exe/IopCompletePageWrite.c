/*
 * XREFs of IopCompletePageWrite
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeIrp
 *     MiFlushComplete
 */

void __fastcall IopCompletePageWrite(__int64 a1)
{
  __int64 v1; // rcx
  signed __int32 (__fastcall *v2)(__int64, __int64, __int64); // rsi
  __int64 v3; // rbx
  __int64 v4; // rdi

  v1 = a1 - 120;
  if ( *(_BYTE *)(v1 + 65) || (*(_DWORD *)(v1 + 48) & 0xC0000000) != 0xC0000000 )
  {
    *(_OWORD *)*(_QWORD *)(v1 + 72) = *(_OWORD *)(v1 + 48);
    v2 = *(signed __int32 (__fastcall **)(__int64, __int64, __int64))(v1 + 88);
    v3 = *(_QWORD *)(v1 + 96);
    v4 = *(_QWORD *)(v1 + 72);
    IoFreeIrp((PIRP)v1);
    if ( v2 == MiFlushComplete )
    {
      MiFlushComplete(v3, v4, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v3, v4, 0LL);
    }
  }
  else
  {
    IoFreeIrp((PIRP)v1);
  }
}
