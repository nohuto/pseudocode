/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 * Callers:
 *     ??$IgnoredApplicationViewChange@AEAPEBGAEAPEAUHWND__@@AEAY0BA@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEBGAEAPEAUHWND__@@AEAY0BA@$$CBG@Z
 *     ??$IgnoredApplicationViewChange@AEAPEBGAEAPEAUHWND__@@AEAY0BB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEBGAEAPEAUHWND__@@AEAY0BB@$$CBG@Z
 *     ??$IgnoredApplicationViewChange@AEAPEBGAEAPEAUHWND__@@AEAY0L@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEBGAEAPEAUHWND__@@AEAY0L@$$CBG@Z
 *     ??$IgnoredApplicationViewChange@AEAPEBGAEAPEAUHWND__@@AEAY0P@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEBGAEAPEAUHWND__@@AEAY0P@$$CBG@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        const WCHAR **a7)
{
  __int64 v9; // rcx
  int v10; // r8d
  const WCHAR *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  const WCHAR *v14; // rdx
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v17; // [rsp+50h] [rbp-48h]
  int v18; // [rsp+58h] [rbp-40h]
  int v19; // [rsp+5Ch] [rbp-3Ch]
  __int64 v20; // [rsp+60h] [rbp-38h]
  __int64 v21; // [rsp+68h] [rbp-30h]
  const WCHAR *v22; // [rsp+70h] [rbp-28h]
  int v23; // [rsp+78h] [rbp-20h]
  int v24; // [rsp+7Ch] [rbp-1Ch]

  v9 = -1LL;
  v10 = 2;
  v11 = *a7;
  if ( *a7 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v11 = &pvData;
    v13 = 2;
  }
  v23 = v13;
  v20 = a6;
  v22 = v11;
  v24 = 0;
  v21 = 8LL;
  v14 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v9;
    }
    while ( v14[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v14 = &pvData;
  }
  v17 = v14;
  v18 = v10;
  v19 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 5u, &v16);
}
