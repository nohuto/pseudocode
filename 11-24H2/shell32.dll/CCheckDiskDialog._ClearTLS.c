/*
 * XREFs of ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CCheckDiskDialog::_ClearTLS(CCheckDiskDialog *this)
{
  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  if ( !--g_cTLSChkDskThreadData )
  {
    TlsFree(g_iTLSChkDskThreadData);
    g_iTLSChkDskThreadData = 0;
  }
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
}
