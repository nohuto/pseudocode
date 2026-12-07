/*
 * XREFs of RtlInitializeHistoryTable
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrProtectMrdata
 *     RtlLookupFunctionEntry
 *     RtlpFunctionAddressTableEntry
 */

void __fastcall RtlInitializeHistoryTable(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  void (__stdcall *v3)(PEXCEPTION_RECORD); // rax
  unsigned __int64 v4; // rdx
  PRUNTIME_FUNCTION v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 ImageBase; // [rsp+30h] [rbp+8h] BYREF

  ImageBase = 0LL;
  LdrProtectMrdata(0, a2);
  for ( i = 0; i < 0xC; ++i )
  {
    v3 = RtlpFunctionAddressTableEntry(i);
    if ( !v3 )
    {
      break;
    }
    if ( v3 == RtlRaiseException )
    {
      byte_1801EC355 = i;
    }
    v5 = RtlLookupFunctionEntry((ULONG64)v3, &ImageBase, 0LL);
    v6 = 2LL * i;
    v7 = ImageBase + v5->BeginAddress;
    v4 = ImageBase + v5->EndAddress;
    *(_QWORD *)&RtlpUnwindHistoryTable[2 * v6 + 6] = ImageBase;
    *(_QWORD *)&RtlpUnwindHistoryTable[2 * v6 + 8] = v5;
    if ( v7 < qword_1801EC358 )
    {
      qword_1801EC358 = v7;
    }
    if ( v4 > qword_1801EC360 )
    {
      qword_1801EC360 = v4;
    }
  }
  RtlpUnwindHistoryTable[0] = i;
  LdrProtectMrdata(1, v4);
}
