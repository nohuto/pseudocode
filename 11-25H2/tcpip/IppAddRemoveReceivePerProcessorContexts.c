/*
 * XREFs of IppAddRemoveReceivePerProcessorContexts @ 0x14017B458
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x140176DB4 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddRemoveReceivePerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  void *v6; // rcx
  __int64 Pool2; // rax
  __int64 v8; // r8
  const wchar_t *v9; // r9
  __int64 v10; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 3221225485LL;
      v5 = (void *)*((_QWORD *)qword_14022D858 + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)qword_14022D858 + v2) = 0LL;
      }
      v6 = (void *)*((_QWORD *)qword_14022D860 + v2);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *((_QWORD *)qword_14022D860 + v2) = 0LL;
      }
    }
    return 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 21512LL, 1903317065LL);
  *((_QWORD *)qword_14022D858 + v2) = Pool2;
  if ( Pool2 )
  {
    v10 = ExAllocatePool2(64LL, 5184LL, 1903317065LL);
    *((_QWORD *)qword_14022D860 + v2) = v10;
    if ( v10 )
      return 0LL;
    if ( byte_1402338A3 < 0 )
    {
      v9 = L"pre-validated receive per processor state (IPNG)";
      goto LABEL_16;
    }
  }
  else if ( byte_1402338A3 < 0 )
  {
    v9 = L"receive per processor state (IPNG)";
LABEL_16:
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v8, v9);
  }
  return 3221225626LL;
}
