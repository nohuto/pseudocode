/*
 * XREFs of SHGetThreadUndoManager
 * Callers:
 *     ?_UndoThread@@YAKPEAX@Z
 *     ?CanDo@@YAHH@Z
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     SHELL32_SHGetThreadUndoManager
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?IsLowMICProcess@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateLocalServer
 *     SHCreateThreadUndoManager
 *     TryAcquireDesktopUndoManagerFromROT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetThreadUndoManager(void **ppv, int a2)
{
  int Instance; // ebx
  DWORD v5; // ecx
  void *Value; // rax
  struct IThreadUndoManager *Ptr; // rdx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-10h] BYREF

  *ppv = 0LL;
  Instance = -2147467259;
  v5 = g_tlsUndoManager;
  if ( g_tlsUndoManager == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsUndoManager, L"UndoManager");
    v5 = g_tlsUndoManager;
    if ( g_tlsUndoManager == -1 )
    {
      return (unsigned int)Instance;
    }
  }
  Value = TlsGetValue(v5);
  if ( Value )
  {
    return (unsigned int)QISearch(
                           Value,
                           &`CUndoManager::QueryInterface'::`2'::qit,
                           &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                           ppv);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v9.Ptr = 0LL;
      Instance = SHCreateLocalServer(
                   &CLSID_DesktopUndoManager,
                   0,
                   &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
                   (LPVOID *)&v9);
      if ( Instance < 0 )
      {
LABEL_19:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v9);
        return (unsigned int)Instance;
      }
      Ptr = (struct IThreadUndoManager *)v9.Ptr;
LABEL_18:
      Instance = SHCreateThreadUndoManager(ppv, Ptr);
      goto LABEL_19;
    }
    if ( !IsLowMICProcess() )
    {
      v9.Ptr = 0LL;
      Instance = TryAcquireDesktopUndoManagerFromROT(&v9);
      if ( Instance < 0 )
      {
        goto LABEL_19;
      }
      Ptr = (struct IThreadUndoManager *)v9.Ptr;
      if ( !v9.Ptr )
      {
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    return (unsigned int)-2147024891;
  }
  v9.Ptr = 0LL;
  if ( IsLowMICProcess() )
  {
    return (unsigned int)-2147024891;
  }
  _CreateDesktopLocalServer(&CLSID_DesktopUndoManager, 0);
  Instance = CoCreateInstance(
               &CLSID_DesktopUndoManager,
               0LL,
               4u,
               &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
               (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = SHCreateThreadUndoManager(ppv, (struct IThreadUndoManager *)v9.Ptr);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v9.Ptr + 16LL))(v9.Ptr);
  }
  return (unsigned int)Instance;
}
