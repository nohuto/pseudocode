/*
 * XREFs of RunDll32Main @ 0x1802321A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1802311F8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180231378 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180231514 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180231B30 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     ?init_apartment@winrt@@YAXW4apartment_type@1@@Z @ 0x180231DA8 (-init_apartment@winrt@@YAXW4apartment_type@1@@Z.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  const wchar_t *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF
  const wchar_t *v13; // [rsp+70h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
  {
    v13 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      (__int64)&unk_18040554F,
      v5,
      v6,
      &v13);
  }
  winrt::init_apartment();
  if ( !a3 )
    goto LABEL_16;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_BYTE *)a3 + v8) );
  v10 = a3;
  v11 = v8;
  v12 = *(_OWORD *)&off_1803A9570;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_BYTE *)a3 + v9) );
    v10 = a3;
    v11 = v9;
    v12 = *(_OWORD *)&off_1803A9560;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
    {
      StandaloneAgentMain();
      goto LABEL_17;
    }
    do
      ++v7;
    while ( *((_BYTE *)a3 + v7) );
    v10 = a3;
    v11 = v7;
    v12 = *(_OWORD *)&off_1803A9550;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
    {
      StopAllRunnersMain();
      goto LABEL_17;
    }
LABEL_16:
    StandaloneMain();
    goto LABEL_17;
  }
  SysprepGeneralizeMain();
LABEL_17:
  WINRT_IMPL_CoUninitialize();
}
