/*
 * XREFs of ??$QueryInterface@UIAgileObject@@@IUnknown@@QEAAJPEAPEAUIAgileObject@@@Z
 * Callers:
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown::QueryInterface<IAgileObject>(_QWORD **a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(struct IUnknown *, GUID *, _QWORD *); // rax

  v2 = (__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))**a1;
  if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
             (struct IUnknown *)a1,
             &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
             a2);
  }
  else
  {
    return v2((struct IUnknown *)a1, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, a2);
  }
}
