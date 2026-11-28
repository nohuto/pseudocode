/*
 * XREFs of PcwQueryCounterSetSecurity @ 0x18015A5B0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwQueryCounterSetSecurity(__int16 *a1, int a2, void *a3, ULONG a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v9; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+34h] [rbp-14h]
  __int16 v11; // [rsp+36h] [rbp-12h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  v5 = 0;
  v10 = *a1;
  v6 = *((_QWORD *)a1 + 1);
  v9 = a2;
  v11 = 0;
  v12 = v6;
  v7 = PcwpSendIoctl(0x22401Fu, &v9, 0x10u, a3, a4, a5);
  if ( v7 < 0 )
    return (unsigned int)v7;
  return v5;
}
