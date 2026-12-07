/*
 * XREFs of NtfsReleaseQuotaControlIfOwned
 * Callers:
 *     NtfsEncryptDecryptOnline
 *     NtfsRemoveDataAttributes
 *     TxfCreateBackupAttr
 *     TxfDeleteFile
 *     TxfExtendTopsStream
 *     TxfShutdownRm
 * Callees:
 *     NtfsReleaseQuotaControl
 */

void __fastcall NtfsReleaseQuotaControlIfOwned(__int64 a1)
{
  _WORD *v1; // rbx
  int v3; // esi
  PFAST_MUTEX *v4; // rdx

  v1 = *(_WORD **)(a1 + 32);
  if ( v1 )
  {
    if ( *(_WORD *)(a1 + 30) == 1 )
    {
      if ( *v1 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
        *(_WORD *)(a1 + 30) = 0;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
    }
    else
    {
      v3 = *(unsigned __int16 *)(a1 + 30);
      do
      {
        v4 = *(PFAST_MUTEX **)v1;
        if ( *(_QWORD *)v1 )
        {
          if ( *(_WORD *)v4 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, v4);
            *(_QWORD *)v1 = 0LL;
          }
        }
        v1 += 4;
        --v3;
      }
      while ( v3 );
    }
  }
}
