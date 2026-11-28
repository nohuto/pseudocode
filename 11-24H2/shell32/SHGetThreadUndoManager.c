/*
 * XREFs of SHGetThreadUndoManager @ 0x18003CA60
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18003C6A0 (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18003C7D8 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180136740 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022D898 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x180233C50 (SHELL32_SHGetThreadUndoManager.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x18039CC00 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     SHCreateThreadUndoManager @ 0x18003CE60 (SHCreateThreadUndoManager.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x18006FA58 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     SHCreateLocalServer @ 0x1800D7850 (SHCreateLocalServer.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D78C8 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800D78F8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x1801F2040 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     TryAcquireDesktopUndoManagerFromROT @ 0x1803032E4 (TryAcquireDesktopUndoManagerFromROT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetThreadUndoManager(void **ppv, int a2)
{
  HRESULT Instance; // ebx
  DWORD v5; // ecx
  void *Value; // rax
  struct IThreadUndoManager *v7; // rdx
  struct IThreadUndoManager *v9; // [rsp+30h] [rbp-10h] BYREF

  *ppv = 0LL;
  Instance = -2147467259;
  v5 = g_tlsUndoManager;
  if ( g_tlsUndoManager == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsUndoManager, L"UndoManager");
    v5 = g_tlsUndoManager;
    if ( g_tlsUndoManager == -1 )
      return (unsigned int)Instance;
  }
  Value = TlsGetValue(v5);
  if ( Value )
    return (unsigned int)QISearch(
                           Value,
                           &`CUndoManager::QueryInterface'::`2'::qit,
                           &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                           ppv);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v9 = 0LL;
      Instance = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( Instance < 0 )
      {
LABEL_19:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v9);
        return (unsigned int)Instance;
      }
      v7 = v9;
LABEL_18:
      Instance = SHCreateThreadUndoManager(ppv, v7);
      goto LABEL_19;
    }
    if ( !(unsigned int)IsLowMICProcess() )
    {
      v9 = 0LL;
      Instance = TryAcquireDesktopUndoManagerFromROT(&v9);
      if ( Instance < 0 )
        goto LABEL_19;
      v7 = v9;
      if ( !v9 )
        goto LABEL_19;
      goto LABEL_18;
    }
    return (unsigned int)-2147024891;
  }
  v9 = 0LL;
  if ( (unsigned int)IsLowMICProcess() )
    return (unsigned int)-2147024891;
  _CreateDesktopLocalServer(&CLSID_DesktopUndoManager, 0);
  Instance = CoCreateInstance(
               &CLSID_DesktopUndoManager,
               0LL,
               4u,
               &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
               (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = SHCreateThreadUndoManager(ppv, v9);
    (*(void (__fastcall **)(struct IThreadUndoManager *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
