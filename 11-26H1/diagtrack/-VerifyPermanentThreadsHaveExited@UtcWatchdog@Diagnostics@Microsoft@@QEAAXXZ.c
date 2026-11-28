/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180267024
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18000625C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTe.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180118808 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1802649A4 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __m128i *v1; // rbx
  __m128i *v3; // r15
  void *v4; // rcx
  __m128i v5; // xmm6
  unsigned __int8 v6; // di
  DWORD v7; // r10d
  int v8; // r9d
  __m128i v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  DWORD ExitCode; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+50h] BYREF

  v1 = (__m128i *)*((_QWORD *)this + 27);
  v3 = (__m128i *)*((_QWORD *)this + 28);
  while ( v1 != v3 )
  {
    v4 = (void *)v1[1].m128i_i64[0];
    v5 = *v1;
    ExitCode = 0;
    if ( GetExitCodeThread(v4, &ExitCode) )
    {
      v6 = 1;
    }
    else
    {
      v6 = 0;
      GetLastError();
    }
    v7 = ExitCode;
    if ( ExitCode == 259 )
    {
      v9 = v5;
      Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x15Fu);
      __debugbreak();
    }
    if ( (unsigned int)dword_1804793B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
      {
        LODWORD(v12) = v8;
        v9.m128i_i16[4] = _mm_srli_si128(v5, 8).m128i_u16[0];
        LOBYTE(v10) = v6;
        LODWORD(v13) = v7;
        v9.m128i_i64[0] = v5.m128i_i64[0];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1804793B8,
          (__int64)&dword_18040C7AC,
          0LL,
          0LL,
          (_tlgWrapperBinary *)&v9,
          (__int64)&v13,
          (__int64)&v10,
          (__int64)&v12);
        v7 = ExitCode;
      }
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180487C30, 8, v6, v5.m128i_i64[0], v7);
    v1 = (__m128i *)((char *)v1 + 24);
  }
}
