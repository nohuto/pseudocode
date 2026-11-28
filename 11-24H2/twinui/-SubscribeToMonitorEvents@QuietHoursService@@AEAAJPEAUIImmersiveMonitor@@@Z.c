/*
 * XREFs of ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004DBA0
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800367E0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x1800A3A08 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802CC870 (-MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x18004E860 (--1SmartCookie@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ @ 0x1800D7240 (--1-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x1802CC2A0 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuie.c)
 *     ??$_Emplace@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z @ 0x1802CC3B8 (--$_Emplace@U-$pair@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1802CD2F4 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::SubscribeToMonitorEvents(QuietHoursService *this, IUnknown *punk)
{
  _QWORD *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  int v9; // r8d
  int v10; // r9d
  void *v11; // rcx
  int v12; // eax
  int v13; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v17; // [rsp+88h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  v4 = operator new(0x80uLL);
  v4[14] = 0LL;
  *((_DWORD *)v4 + 30) = 0;
  v19 = v4;
  v17 = 0;
  v5 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[1].QueryInterface)(punk, &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(punk, &IID_IRudeWindowManager, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c, &ppvOut);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v12 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),QuietHoursService *>(
              (_DWORD)v4,
              (_DWORD)ppvOut,
              v9,
              v10,
              (__int64)this);
      v6 = v12;
      if ( v12 >= 0 )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
          (char *)this + 400,
          &v17);
        v13 = v17;
        v19 = 0LL;
        v14 = v4;
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Emplace<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(
          (char *)this + 400,
          v15,
          &v13);
        std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v14);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v12);
      }
      std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v8);
      SmartCookie::~SmartCookie((SmartCookie *)v4);
      operator delete(v4, (const struct std::nothrow_t *)0x80);
      v11 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v5);
    SmartCookie::~SmartCookie((SmartCookie *)v4);
    operator delete(v4, (const struct std::nothrow_t *)0x80);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v6;
}
