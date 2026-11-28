/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180031940
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     LUASetUIAToken @ 0x1800118B0 (LUASetUIAToken.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ @ 0x1800327C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ.c)
 *     LUASetUIAToken2 @ 0x18003281C (LUASetUIAToken2.c)
 */

__int64 __fastcall CPenProcess::GetDuplicateToken(CPenProcess *this, void *a2, void **a3, DWORD a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  DWORD LastError; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 *v14; // rdx
  int v15; // eax
  DWORD v17; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-Ch] BYREF

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, a3) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        12LL,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      v17 = a4;
      v18[0] = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_180042576,
        v8,
        v9,
        (__int64)v18,
        (__int64)&v17);
    }
    return 0LL;
  }
  if ( a4 && !SetTokenInformation(*a3, TokenSessionId, (char *)this + 40, 4u) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        13LL,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    }
    if ( (unsigned int)dword_1800491A8 <= 5 || !tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
      return 0LL;
    v18[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_1800426C2;
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      14LL,
      (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl) )
    v15 = LUASetUIAToken2(a3);
  else
    v15 = LUASetUIAToken(*a3);
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        15LL,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    if ( (unsigned int)dword_1800491A8 <= 5 || !tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
      return 0LL;
    v18[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_180042823;
LABEL_29:
    v17 = LastError;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      v14,
      v12,
      v13,
      (__int64)&v17,
      (__int64)v18);
    return 0LL;
  }
  return 1LL;
}
