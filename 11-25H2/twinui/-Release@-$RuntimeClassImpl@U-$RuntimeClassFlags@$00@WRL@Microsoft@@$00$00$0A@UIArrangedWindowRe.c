/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AEF90
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801AF020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactDisplayIn.c)
 *     ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x1803638A4 (--$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WIND.c)
 *     ?ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x1803644B0 (-ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEME.c)
 * Callees:
 *     ?DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800779D8 (-DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::StrongReference::DecrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 96LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
