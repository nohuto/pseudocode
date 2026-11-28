/*
 * XREFs of PcwQueryCounterSetSecurity @ 0x18015F260
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009408C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwQueryCounterSetSecurity(__int16 *a1, int a2, void *a3, ULONG a4, _DWORD *a5)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  __int16 v9; // [rsp+34h] [rbp-14h]
  __int16 v10; // [rsp+36h] [rbp-12h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v8 = a2;
  v10 = 0;
  v9 = *a1;
  v11 = *((_QWORD *)a1 + 1);
  v5 = PcwpSendIoctl(0x22401Fu, &v8, 0x10u, a3, a4, a5);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}
