/*
 * XREFs of EtwpCancelTraceImageUnloadApc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpTraceImageUnload
 *     ExFreePoolWithTag
 *     FsRtlGetFileNameInformation
 *     FsRtlReleaseFileNameInformation
 *     ObfDereferenceObjectWithTag
 */

void __fastcall EtwpCancelTraceImageUnloadApc(PVOID P)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rcx
  __int128 v4; // [rsp+50h] [rbp-18h] BYREF

  v2 = *((_QWORD *)P + 11);
  v4 = 0LL;
  if ( (int)FsRtlGetFileNameInformation(v2) < 0 )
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
  ObfDereferenceObjectWithTag(*((PVOID *)P + 11), 'tlfD');
  ObfDereferenceObjectWithTag(*((PVOID *)P + 12), 'tlfD');
  ExFreePoolWithTag(P, 0);
}
