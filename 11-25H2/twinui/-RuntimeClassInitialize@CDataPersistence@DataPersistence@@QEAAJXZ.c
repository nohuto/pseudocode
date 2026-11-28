/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180009E9C
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180009D10 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18000A3E4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1804D3EB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D3EB0);
    if ( dword_1804D3EB0 == -1 )
    {
      xmmword_1804D21D0 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_1804D21B0 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_1804D21F0 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_1804D21C0 = 0LL;
      xmmword_1804D21E0 = 0LL;
      xmmword_1804D2200 = 0LL;
      Init_thread_footer(&dword_1804D3EB0);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (DataPersistence::CDataPersistence *)((char *)this + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1804D21B0,
           3u);
}
