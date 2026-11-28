/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___ @ 0x180027DB0
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800279D0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028510 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180028730 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___(
        __int64 a1,
        CEdgeUiInput *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, CEdgeUiInput **); // rcx
  __int64 (__fastcall *v5)(_QWORD, GUID *, CEdgeUiInput **); // rax
  int v6; // eax
  struct tagPOINT **v7; // r10
  struct tagPOINT v8; // r9
  __int64 v9; // r8
  struct tagPOINT v10; // rdx
  CEdgeUiInput *v11; // rcx
  CEdgeUiInput *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **))(a3 + 8);
    v13 = 0LL;
    v5 = **v4;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
             v4,
             &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309,
             &v13);
    else
      v6 = v5(v4, &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309, &v13);
    if ( v6 >= 0 )
    {
      v7 = *(struct tagPOINT ***)(a1 + 8);
      v8 = *v7[2];
      v9 = *(unsigned __int16 *)(*(_QWORD *)v7[1] + 24LL);
      v10 = **v7;
      if ( *(int (**)(CEdgeUiInput *__hidden, struct tagPOINT, unsigned __int16, struct tagPOINT))(*(_QWORD *)v13 + 24LL) == CEdgeUiInput::ObservedMouseMove )
        CEdgeUiInput::ObservedMouseMove(v13, v10, v9, v8);
      else
        (*(void (__fastcall **)(CEdgeUiInput *, struct tagPOINT, __int64, struct tagPOINT))(*(_QWORD *)v13 + 24LL))(
          v13,
          v10,
          v9,
          v8);
    }
    v11 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return 1LL;
}
