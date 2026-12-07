/*
 * XREFs of ExInitializeNls
 * Callers:
 *     Phase1InitializationIoReady
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAllocatePool2
 *     PsGetCurrentServerSiloGlobals
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 *     RtlpQueryNlsSystemCodePages
 *     ZwClose
 *     ZwCreateDirectoryObject
 */

NTSTATUS ExInitializeNls()
{
  unsigned __int16 v0; // bx
  NTSTATUS result; // eax
  _QWORD *Pool2; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v4; // rdx
  unsigned __int16 v5; // dx
  ULONG Value; // [rsp+30h] [rbp+8h] BYREF
  ULONG v7; // [rsp+38h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  v0 = -535;
  Value = 65001;
  v7 = 65001;
  result = ZwCreateDirectoryObject(&Handle, 0xF000Fu, (POBJECT_ATTRIBUTES)&NlsDirectoryAttributes);
  if ( result >= 0 )
  {
    ZwClose(Handle);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'XslN');
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
      CurrentServerSiloGlobals[128] = v4;
      if ( (int)RtlpQueryNlsSystemCodePages(&Value, &v7) >= 0 )
      {
        v0 = Value;
        v5 = v7;
      }
      else
      {
        v5 = -535;
      }
      RtlpInitCodePageTables(v0, v5);
      RtlpInitUppercaseTables();
      return 0;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
