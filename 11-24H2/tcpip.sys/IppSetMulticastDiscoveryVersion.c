/*
 * XREFs of IppSetMulticastDiscoveryVersion
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout
 *     IppProcessMulticastDiscoveryQuery
 * Callees:
 *     IppResetAllMulticastGroups
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer
 */

PVOID *__fastcall IppSetMulticastDiscoveryVersion(int *a1, int a2, __int64 a3)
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
      if ( (unk_1402339CD & 0x10) == 0 )
      {
        goto LABEL_10;
      }
      goto LABEL_7;
    }
  }
  if ( (unk_1402339CD & 0x10) != 0 )
  {
    if ( !v4 )
    {
      LOBYTE(v6) = 0;
      goto LABEL_9;
    }
LABEL_7:
    v6 = v4[2];
LABEL_9:
    McTemplateK0qqqqbr3q_EtwWriteTransfer((__int64)a1, 0LL, a3, 7, v6, 0, 0, 0LL, a2);
  }
LABEL_10:
  v4[188] = a2;
  return IppResetAllMulticastGroups((__int64 *)v4);
}
