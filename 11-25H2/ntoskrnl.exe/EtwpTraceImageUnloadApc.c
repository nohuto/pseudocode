/*
 * XREFs of EtwpTraceImageUnloadApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpTraceImageUnload
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileNameInformation
 *     KeAreAllApcsDisabled
 *     ObfDereferenceObjectWithTag
 */

void __fastcall EtwpTraceImageUnloadApc(PVOID P)
{
  int v2; // eax
  unsigned __int16 *v3; // rcx
  __int128 v4; // [rsp+50h] [rbp-18h] BYREF
  __int64 v5; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  if ( KeAreAllApcsDisabled() )
  {
    NT_ASSERT("KeAreAllApcsDisabled() == 0");
  }
  if ( FltMgrCallbacks )
  {
    v2 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 11), 1024LL, &v4, &v5);
  }
  else
  {
    v2 = -1073741637;
  }
  if ( v2 < 0 )
  {
    v3 = (unsigned __int16 *)(*((_QWORD *)P + 11) + 88LL);
  }
  else
  {
    v3 = (unsigned __int16 *)&v4;
  }
  EtwpTraceImageUnload(
    v3,
    *((_QWORD *)P + 12),
    *((_QWORD *)P + 13),
    *((_QWORD *)P + 14),
    *((_DWORD *)P + 30),
    *((_DWORD *)P + 31),
    *((_DWORD *)P + 32),
    *((_DWORD *)P + 33),
    *((_QWORD *)P + 17),
    0);
  if ( v5 )
  {
    FsRtlReleaseFileNameInformation(v5);
  }
  ObfDereferenceObjectWithTag(*((PVOID *)P + 11), 'tlfD');
  ObfDereferenceObjectWithTag(*((PVOID *)P + 12), 'tlfD');
  ExFreePoolWithTag(P, 0);
}
