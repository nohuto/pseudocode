/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 GameDVR_OutputDebug::Initialize(void)
{
  LSTATUS ValueW; // eax
  bool v1; // sf
  LSTATUS v2; // eax
  bool v3; // sf
  void *v4; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  HSTRING v13; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v14; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int pvData; // [rsp+70h] [rbp+20h] BYREF
  HSTRING pcbData; // [rsp+78h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+88h] [rbp+38h] BYREF

  pv = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  pvData = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v19 = &GameDVR_OutputDebug::s_csLock;
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    goto LABEL_2;
  }
  v6 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, (PWSTR *)&pv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)(unsigned int)v6);
    LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
    return v7;
  }
  if ( !pv )
  {
    v7 = -2147467261;
    goto LABEL_19;
  }
  v7 = Windows::Internal::String::_InitializeHelper(
         &GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const unsigned __int16 *)pv);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_19:
    v11 = v7;
    v12 = 56LL;
    goto LABEL_20;
  }
  pcbData = 0LL;
  v9 = WindowsConcatString(GameDVR_OutputDebug::s_TraceOutputFilePath, string2, &pcbData);
  v10 = Windows::Internal::String::FreeAndAssignOnSuccess(v9, pcbData, &GameDVR_OutputDebug::s_TraceOutputFilePath);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 57LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
    Windows::Internal::String::~String(&v13);
    Windows::Internal::String::~String(&v14);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
    return v7;
  }
LABEL_2:
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
             L"TraceOn",
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
  v1 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v1 = 1;
  }
  if ( !v1 )
  {
    GameDVR_OutputDebug::EnsureTraceFileOpen(pvData != 0);
  }
  LODWORD(pcbData) = 4;
  v2 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         L"DebugOutputOn",
         0x10u,
         0LL,
         &pvData,
         (LPDWORD)&pcbData);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = 1;
  }
  if ( !v3 )
  {
    GameDVR_OutputDebug::s_fOutputToDebugger = pvData != 0;
  }
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v4 = pv;
  pv = 0LL;
  CoTaskMemFree(v4);
  return 0LL;
}
