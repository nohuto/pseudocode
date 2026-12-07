/*
 * XREFs of MmInitSystemDll
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ObFastDereferenceObject
 *     PspReferenceSystemDll
 *     PsQuerySystemDllInfo
 */

void MmInitSystemDll()
{
  __int64 SystemDllInfo; // rax
  __int64 v1; // rbx
  ULONG_PTR v2; // rax

  SystemDllInfo = PsQuerySystemDllInfo(0);
  v1 = SystemDllInfo;
  if ( SystemDllInfo )
  {
    v2 = PspReferenceSystemDll(*(signed __int64 **)(SystemDllInfo - 8));
    qword_140E2DCC0 = *(_QWORD *)(v1 + 24);
    if ( v2 )
    {
      ObFastDereferenceObject(*(signed __int64 **)(v1 - 8), v2, 1683190608LL);
    }
  }
}
