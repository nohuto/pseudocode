/*
 * XREFs of sub_14066092C
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpInitLicensing
 *     PsGetServerSiloGlobals
 *     RtlQueryRegistryValuesEx
 *     sub_14097A034
 */

__int64 __fastcall sub_14066092C(__int64 a1)
{
  char *ServerSiloGlobals; // rbx
  void *v3; // rsi
  _DWORD *Pool2; // r14
  NTSTATUS v5; // edi
  _DWORD *v6; // rax
  struct _KTHREAD *CurrentThread; // r9
  struct _LIST_ENTRY *Blink; // rbx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+80h] [rbp+2Fh]
  __int64 v14; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  __int64 v16; // [rsp+98h] [rbp+47h]
  int v17; // [rsp+A0h] [rbp+4Fh]

  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(a1);
  v3 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14008uLL, 'iSLS');
  if ( Pool2 && (v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB7C0uLL, 'iSLS'), (v3 = v6) != 0LL) )
  {
    Pool2[20481] = 0;
    QueryTable.DefaultData = 0LL;
    v11 = 0LL;
    v12 = 0;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v16 = 0LL;
    v17 = 0;
    Pool2[20480] = 81920;
    v6[11759] = -1;
    *(_QWORD *)v6 = Pool2;
    *((_QWORD *)ServerSiloGlobals + 109) = v6;
    QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))&ExpQueryRegistryRoutine;
    QueryTable.DefaultLength = 81920;
    QueryTable.Name = L"ProductPolicy";
    QueryTable.Flags = 256;
    QueryTable.DefaultType = 50331651;
    QueryTable.EntryContext = v6;
    ExpInitLicensing(ServerSiloGlobals);
    CurrentThread = KeGetCurrentThread();
    Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
    CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)a1;
    v5 = RtlQueryRegistryValuesEx(2u, L"ProductOptions", &QueryTable, 0LL, 0LL);
    sub_14097A034();
    KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
    if ( v5 >= 0 )
    {
      return (unsigned int)v5;
    }
  }
  else
  {
    v5 = STATUS_NO_MEMORY;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'iSLS');
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'iSLS');
  }
  return (unsigned int)v5;
}
