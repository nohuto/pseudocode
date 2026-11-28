/*
 * XREFs of ?Stop@CPenProcess@@UEAAHXZ @ 0x180032670
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3@Z @ 0x180002470 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenProcess::Stop(CPenProcess *this, __int64 a2)
{
  __int64 v2; // rax
  const WCHAR *v3; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = (const WCHAR *)L"(unknown)";
  if ( v2 )
    v3 = *(const WCHAR **)(v2 + 544);
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v8 = *((_DWORD *)this + 273);
    v9 = *((_DWORD *)this + 10);
    v10 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v5,
      byte_18004271F,
      (__int64)v3,
      v6,
      (__int64)&v9,
      &v10,
      (__int64)&v8);
  }
  (*(void (__fastcall **)(CPenProcess *, __int64, const WCHAR *))(*(_QWORD *)this + 48LL))(this, a2, v3);
  if ( *((_QWORD *)this + 142) && *((_QWORD *)this + 143) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        19LL,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::Stop");
    SetEvent(*((HANDLE *)this + 142));
    if ( WaitForSingleObject(*((HANDLE *)this + 137), 0xBB8u) )
      TerminateProcess(*((HANDLE *)this + 137), 0);
  }
  *((_DWORD *)this + 272) = 2;
  return 1LL;
}
