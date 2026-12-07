/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@5555@Z
 * Callers:
 *     ??$AppliedPolicyForView@AEAY0BC@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BC@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 *     ??$AppliedPolicyForView@AEAY0BE@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BE@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 *     ??$AppliedPolicyForView@AEAY0BG@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BG@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 *     ??$AppliedPolicyForView@AEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEBJAEBJAEBJAEBJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEBJ444@Z
 *     ??$OnApplicationViewChanged@AEBQEBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEBQEBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r8d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const WCHAR *v23; // rdx
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+30h] [rbp-B1h] BYREF
  const WCHAR *v26; // [rsp+50h] [rbp-91h]
  int v27; // [rsp+58h] [rbp-89h]
  int v28; // [rsp+5Ch] [rbp-85h]
  __int64 v29; // [rsp+60h] [rbp-81h]
  __int64 v30; // [rsp+68h] [rbp-79h]
  const WCHAR *v31; // [rsp+70h] [rbp-71h]
  int v32; // [rsp+78h] [rbp-69h]
  int v33; // [rsp+7Ch] [rbp-65h]
  const WCHAR *v34; // [rsp+80h] [rbp-61h]
  int v35; // [rsp+88h] [rbp-59h]
  int v36; // [rsp+8Ch] [rbp-55h]
  __int64 v37; // [rsp+90h] [rbp-51h]
  __int64 v38; // [rsp+98h] [rbp-49h]
  __int64 v39; // [rsp+A0h] [rbp-41h]
  __int64 v40; // [rsp+A8h] [rbp-39h]
  __int64 v41; // [rsp+B0h] [rbp-31h]
  __int64 v42; // [rsp+B8h] [rbp-29h]
  __int64 v43; // [rsp+C0h] [rbp-21h]
  __int64 v44; // [rsp+C8h] [rbp-19h]
  __int64 v45; // [rsp+D0h] [rbp-11h]
  __int64 v46; // [rsp+D8h] [rbp-9h]

  v45 = a13;
  v43 = a12;
  v15 = -1LL;
  v16 = 2;
  v41 = a11;
  v39 = a10;
  v37 = a9;
  v46 = 4LL;
  v44 = 4LL;
  v42 = 4LL;
  v17 = *a8;
  v40 = 4LL;
  v38 = 4LL;
  if ( v17 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pvData;
    v19 = 2;
  }
  v35 = v19;
  v34 = v17;
  v36 = 0;
  v20 = *a7;
  if ( *a7 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pvData;
    v22 = 2;
  }
  v32 = v22;
  v29 = a6;
  v31 = v20;
  v33 = 0;
  v30 = 8LL;
  v23 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v15;
    }
    while ( v23[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v23 = &pvData;
  }
  v26 = v23;
  v27 = v16;
  v28 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xBu, &v25);
}
