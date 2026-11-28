/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030BDD4
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030A8A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800C7F5C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x18030BD44 (-_EnsureTileFactory@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18030C030 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18030C1FC (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18030C3A0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qdddd @ 0x18030E04C (WPP_SF_qdddd.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v14; // r8d
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned int v17; // r8d
  int v18; // eax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  unsigned int v21; // r8d
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-2Ch] BYREF
  struct IExtensionList *v25; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-20h] BYREF
  struct IExtensionList *v27[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v6 = 0;
  if ( a3 )
    *a3 = 0;
  v24 = 0;
  v7 = 0;
  v26 = 0;
  v8 = 0;
  v23 = 0;
  v10 = SharingUI::_EnsureTileFactory(this);
  if ( v10 >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = CExtensionList::CreateInstance(L"Windows.ShareTarget", 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v25);
    if ( v10 >= 0 )
    {
      v12 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(a2, v12);
      v10 = SharingUI::_EnumPinnedApps(this, v25, v14, Descendent, &v24);
      if ( v10 < 0 )
      {
        v7 = v24;
      }
      else
      {
        v27[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
        v15 = StrToID(L"ilMFUApps");
        v16 = DirectUI::Element::FindDescendent(a2, v15);
        v18 = SharingUI::_EnumMFUApps(this, v25, v17, v16, v27, &v26);
        v7 = v24;
        v10 = v18;
        v8 = v26;
        if ( v18 >= 0 )
        {
          v19 = StrToID(L"ilApps");
          v20 = DirectUI::Element::FindDescendent(a2, v19);
          v10 = SharingUI::_EnumApps(this, v25, v21, v27[0], v20, &v23);
          if ( v10 >= 0 && a3 )
          {
            v6 = v23;
            *a3 = v7 + v23 + v8;
          }
          else
          {
            v6 = v23;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingTargetAppList_QueryTargets_Stop,
      (unsigned int)v10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, v10, v7, v8, v6);
  }
  return (unsigned int)v10;
}
