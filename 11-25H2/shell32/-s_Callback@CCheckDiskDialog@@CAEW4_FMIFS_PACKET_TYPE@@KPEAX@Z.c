/*
 * XREFs of ?s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180190550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 */

char __fastcall CCheckDiskDialog::s_Callback(unsigned int a1, unsigned int a2, __int64 a3)
{
  char v6; // bl
  LPVOID Value; // rax

  v6 = 0;
  Value = TlsGetValue(g_iTLSChkDskThreadData);
  if ( Value )
    return CCheckDiskDialog::_Callback(Value, a1, a2, a3);
  return v6;
}
