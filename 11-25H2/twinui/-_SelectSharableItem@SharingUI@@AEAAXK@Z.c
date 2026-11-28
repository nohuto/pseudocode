/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18030D100
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030A8A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x18030DC18 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D530 (McTemplateU0z_EventWriteTransfer.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800B7680 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1802EE530 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     WPP_SF_qd @ 0x1802F048C (WPP_SF_qd.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180309F30 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18030B9B0 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18030D7B0 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     WPP_SF_qddd @ 0x18030DFD8 (WPP_SF_qddd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int a2)
{
  const unsigned __int16 **v2; // rdi
  signed int v5; // eax
  int v6; // edx
  signed int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, int *, __int64 *); // rbx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r9d
  signed int v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+80h] [rbp+20h] BYREF

  v19 = 0LL;
  v2 = (const unsigned __int16 **)((char *)this + 272);
  v20 = 0LL;
  v21 = 0LL;
  FreeSharableItemDescriptor((LPVOID *)this + 34);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 **))(**((_QWORD **)this + 27) + 48LL))(
         *((_QWORD *)this + 27),
         a2,
         v2);
  v7 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v18 = v5;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Bu,
      (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
      this,
      v18);
  }
  if ( v7 < 0 )
    goto LABEL_17;
  v8 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v7 = DUI_SetDescendentElementText(Descendent, L"eTitle", *v2, 0LL);
  if ( v7 < 0 )
    goto LABEL_17;
  v10 = *((_QWORD *)this + 27);
  v22 = 0;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v10 + 64LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v7 = v11(v10, a2, &v22, &v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 28LL, v12, this, a2, v7, v22);
  }
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = v22;
  if ( v22 < 0 )
    goto LABEL_17;
  v7 = SharingUI::_EnumSharingTargets(this);
  if ( v7 < 0 )
    goto LABEL_17;
  v13 = StrToID(L"eMainView");
  v14 = DirectUI::Element::FindDescendent(this, v13);
  SharingUI::_TransitionViewTo(this, v14, 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_InvokeToApplistShown_Stop,
      *((const wchar_t **)this + 33));
  v7 = SharingUI::HandleMinShareIfNecessary(this, v15, v16, v17);
  if ( v7 < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v6, v7, v19, 1u);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
