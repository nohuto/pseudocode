/*
 * XREFs of ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?IsLicenseValidForPackage@AtmosCheck@@AEAAJPEAUHSTRING__@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     ?StaticClientAtmosCheckEventFired@AtmosCheck@@SAXPEAXE@Z
 *     ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?UnregisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     _lambda_0165a0e4555f319a70fc2eacfe002f4e_::operator()
 *     _lambda_addd2373f8b62c331ff30924daa95a27_::operator()
 *     _lambda_adf183e8445a1fb5d87d3b4e62fdf5dc_::operator()
 *     _lambda_c201268ebe8713d2c7b144f5ad5a8776_::operator()
 *     _lambda_d4f2cac7dbe01d78f448b0f4b61cf797_::operator()
 *     _lambda_de329d2109324fdf23559e25c80a9602_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     __security_check_cookie
 */

void __fastcall AtmosCheck::Trace(AtmosCheck *this, const char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  const char *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  if ( (_DWORD)a3 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      *(_QWORD *)&EventDescriptor.Id = a2;
      v6 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1801C092F,
        a3,
        a4,
        (const CHAR **)&EventDescriptor,
        (__int64)&v6);
    }
  }
  else if ( (unsigned int)CallbackContext > 5 )
  {
    if ( a2 )
    {
      v4 = -1LL;
      do
      {
        ++v4;
      }
      while ( a2[v4] );
      v5 = v4 + 1;
    }
    else
    {
      a2 = MultiByteStr;
      v5 = 1;
    }
    v13 = v5;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1801E6380;
    v14 = 0;
    EventDescriptor.Keyword = 0LL;
    v12 = a2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1801E6380;
    v9 = &unk_1801C0AD9;
    v11 = 1;
    UserData.Reserved = 2;
    v10 = 23;
    v6 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1801E6398, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
