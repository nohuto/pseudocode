/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18021D160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800480E0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18012AB08 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x18021AAD4 (--$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021B0C8 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ @ 0x18021B5EC (--1-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18021B6AC (--1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@Q.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x18021CD0C (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x18021DFC4 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E540 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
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
  __int64 **v10; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  const WCHAR *v15; // rax
  HSTRING *v16; // r8
  int String; // eax
  int v18[2]; // [rsp+20h] [rbp-1E8h] BYREF
  __int128 v19; // [rsp+28h] [rbp-1E0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-1D0h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-1B8h]
  _BYTE v23[32]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-188h] BYREF
  _QWORD v25[42]; // [rsp+A0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v19 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v19 = v3;
  std::wstring::wstring(v21);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"GetPortStatusActivity");
  v25[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v25);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(&v19);
  v5 = RDPPorts;
  if ( RDPPorts >= 0 )
  {
    v7 = *(__int64 **)v19;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = std::to_wstring((__int64)v24, *((_DWORD *)v7 + 7));
      v9 = std::operator+<unsigned short>((__int64)v23, v8, (__int64)L",");
      std::wstring::append((__int64)v21, v9);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v24);
      v10 = (__int64 **)v7[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v10; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    if ( v22 )
    {
      --v22;
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
      *(_WORD *)(v13 + 2 * v14) = 0;
    }
    *(_QWORD *)v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    v20 = *((_QWORD *)&v19 + 1);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
      (int *)&v20,
      (const WCHAR **)v18);
    v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    String = SystemSettings::DataModel::WindowsCreateString(v15, (unsigned __int16 *)a2, v16);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)String);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v25);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v19);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v25);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v19);
    return v5;
  }
}
