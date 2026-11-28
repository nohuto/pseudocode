/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x140108E4C
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x140045EC0 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D5718 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppResetAllMulticastGroups @ 0x14009BAA4 (IppResetAllMulticastGroups.c)
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer @ 0x140108F80 (McTemplateK0qqqqbr3q_EtwWriteTransfer.c)
 */

PVOID *__fastcall IppSetMulticastDiscoveryVersion(int *a1, int a2, int a3)
{
  int *v4; // rbx
  __int64 v5; // rax
  int v6; // eax

  v4 = a1;
  if ( a1 )
  {
    v5 = *(_QWORD *)a1;
    a1 = &Ipv4Global;
    if ( *(int **)(v5 + 40) == &Ipv4Global )
    {
      if ( (byte_1402339CD & 0x10) == 0 )
        goto LABEL_10;
      goto LABEL_7;
    }
  }
  if ( (byte_1402339CD & 0x10) != 0 )
  {
    if ( !v4 )
    {
      LOBYTE(v6) = 0;
      goto LABEL_9;
    }
LABEL_7:
    v6 = v4[2];
LABEL_9:
    McTemplateK0qqqqbr3q_EtwWriteTransfer((_DWORD)a1, 0, a3, 7, v6, 0, 0, 0LL, a2);
  }
LABEL_10:
  v4[188] = a2;
  return IppResetAllMulticastGroups(v4);
}
