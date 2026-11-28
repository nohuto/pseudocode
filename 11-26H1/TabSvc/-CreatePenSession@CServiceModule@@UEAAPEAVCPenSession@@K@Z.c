/*
 * XREFs of ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180015C38 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 */

struct CPenSession *__fastcall CServiceModule::CreatePenSession(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rbx
  _DWORD *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      35,
      (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
      a2);
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    LODWORD(v9) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_180041113,
      v5,
      v6,
      (__int64)&v9);
  }
  v9 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v9;
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v7 = &CPenSession::`vftable';
    v7[3] = a2;
    *((_WORD *)v7 + 8) = 0;
    *((_BYTE *)v7 + 18) = 0;
    v7[5] = 0;
    *((_BYTE *)v7 + 24) = 0;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_QWORD *)v7 + 12) = 0LL;
    *((_QWORD *)v7 + 13) = 0LL;
    *((_QWORD *)v7 + 14) = 0LL;
    *((_QWORD *)v7 + 15) = 0LL;
    *((_QWORD *)v7 + 16) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      36LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession");
  return (struct CPenSession *)(*(__int64 (__fastcall **)(CServiceModule *, _DWORD *))(*(_QWORD *)this + 80LL))(
                                 this,
                                 v7);
}
