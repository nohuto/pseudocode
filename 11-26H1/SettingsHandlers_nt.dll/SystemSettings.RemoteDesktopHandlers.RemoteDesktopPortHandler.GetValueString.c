/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        HSTRING *a2)
{
  _QWORD *v3; // rax
  int RDPPorts; // eax
  unsigned int v5; // ebx
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 **v11; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  SystemSettings::DataModel *v16; // rax
  HSTRING *v17; // r8
  int String; // eax
  int v19[2]; // [rsp+20h] [rbp-1E8h] BYREF
  __int128 v20; // [rsp+28h] [rbp-1E0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-1D0h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-1B8h]
  _BYTE v24[32]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v25[32]; // [rsp+80h] [rbp-188h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+A0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v20 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v20 = v3;
  std::wstring::wstring(v22);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"GetPortStatusActivity");
  v26[0] = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v26);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(&v20);
  v5 = RDPPorts;
  if ( RDPPorts >= 0 )
  {
    v7 = *(__int64 **)v20;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = std::to_wstring((__int64)v25, *((_DWORD *)v7 + 7));
      v9 = std::operator+<unsigned short>((__int64)v24, v8, (__int64)L",");
      std::wstring::append((__int64)v22, v9, v10);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v25);
      v11 = (__int64 **)v7[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v7 = i;
        }
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        {
          v7 = j;
        }
      }
    }
    if ( v23 )
    {
      --v23;
      v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
      *(_WORD *)(v14 + 2 * v15) = 0;
    }
    *(_QWORD *)v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
    v21 = *((_QWORD *)&v20 + 1);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
      (int *)&v21,
      (const WCHAR **)v19);
    v16 = (SystemSettings::DataModel *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
    String = SystemSettings::DataModel::WindowsCreateString(v16, (unsigned __int16 *)a2, v17);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        524LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)String);
    }
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v26);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity(v26);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v20);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      510LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity(v26);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v20);
    return v5;
  }
}
