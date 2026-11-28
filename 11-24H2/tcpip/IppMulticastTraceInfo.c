/*
 * XREFs of IppMulticastTraceInfo @ 0x140108ED4
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1400488B0 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x140048BA4 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048E84 (IppAddSourcesToMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x140105F4C (IppRemoveSourcesFromMulticastGroup.c)
 * Callees:
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer @ 0x140108F80 (McTemplateK0qqqqbr3q_EtwWriteTransfer.c)
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, unsigned __int64 a3, char a4)
{
  int v5; // r9d
  int v6; // eax

  if ( a2 && *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global )
  {
    if ( (byte_1402339CD & 0x10) != 0 )
    {
      if ( a3 )
        v6 = *(_DWORD *)a3;
      else
        LOBYTE(v6) = 0;
      McTemplateK0qqqqbr3q_EtwWriteTransfer((unsigned int)&Ipv4Global, (_DWORD)a2, a3, a1, a2[2], v6, 0, 0LL, a4);
    }
  }
  else if ( (byte_1402339CD & 0x10) != 0 )
  {
    if ( a2 )
      v5 = a2[2];
    else
      LOBYTE(v5) = 0;
    McTemplateK0qqqqbr3q_EtwWriteTransfer(
      a3 != 0 ? a3 : 0,
      (_DWORD)a2,
      -(int)a3,
      a1,
      v5,
      0,
      a3 != 0 ? 0x10 : 0,
      a3 & -(__int64)(a3 != 0),
      a4);
  }
}
