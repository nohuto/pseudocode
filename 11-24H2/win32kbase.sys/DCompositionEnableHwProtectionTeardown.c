/*
 * XREFs of DCompositionEnableHwProtectionTeardown
 * Callers:
 *     ?DxgkEngSetHwProtectionTeardownRecovery@@YAJPEAU_D3DKMT_SETHWPROTECTIONTEARDOWNRECOVERY@@@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetChannelIntegerProperty@CApplicationChannel@DirectComposition@@QEAAJI_J@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DCompositionEnableHwProtectionTeardown(__int64 a1)
{
  int v1; // edi
  struct DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CApplicationChannel **v3; // rbx
  int v4; // edi

  v1 = a1;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  v3 = (DirectComposition::CApplicationChannel **)DefaultConnection;
  if ( DefaultConnection )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)DefaultConnection + 19) + 32LL));
    v4 = DirectComposition::CApplicationChannel::SetChannelIntegerProperty(v3[19], 1, v1 != 0);
    if ( v4 >= 0 )
    {
      v4 = DirectComposition::CApplicationChannel::Commit(v3[19], 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0);
    }
    DirectComposition::CChannel::Unlock((PERESOURCE *)v3[19]);
    DirectComposition::CConnection::Release((DirectComposition::CConnection *)v3);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v4;
}
