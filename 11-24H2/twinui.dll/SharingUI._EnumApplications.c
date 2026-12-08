/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     WPP_SF_qdddd
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  int Instance; // edi
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // r8
  struct IExtensionList **v23; // [rsp+20h] [rbp-50h]
  unsigned int *v24; // [rsp+28h] [rbp-48h]
  unsigned int v25; // [rsp+30h] [rbp-40h]
  unsigned int v26; // [rsp+38h] [rbp-38h]
  unsigned int v27; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-2Ch] BYREF
  struct IExtensionList *v29; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Start,
      (__int64)a3,
      1u,
      &v31);
  }
  v6 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  v28 = 0;
  v7 = 0;
  v30 = 0;
  v8 = 0;
  v27 = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)&v29);
    if ( Instance >= 0 )
    {
      v12 = StrToID((__int64)L"ilPinnedApps");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v12);
      Instance = SharingUI::_EnumPinnedApps(this, v29, v14, Descendent, &v28);
      if ( Instance < 0 )
      {
        v7 = v28;
      }
      else
      {
        v31.Ptr = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v15 = StrToID((__int64)L"ilMFUApps");
        v16 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v15);
        v18 = SharingUI::_EnumMFUApps(this, v29, v17, v16, (struct IExtensionList **)&v31, &v30);
        v7 = v28;
        Instance = v18;
        v8 = v30;
        if ( v18 >= 0 )
        {
          v19 = StrToID((__int64)L"ilApps");
          v20 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v19);
          Instance = SharingUI::_EnumApps(
                       this,
                       v29,
                       v21,
                       (__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v31.Ptr,
                       v20,
                       &v27);
          if ( Instance >= 0 && a3 )
          {
            v6 = v27;
            *a3 = v7 + v27 + v8;
          }
          else
          {
            v6 = v27;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Stop,
      (unsigned int)Instance);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v26 = v6;
    v25 = v8;
    LODWORD(v24) = v7;
    LODWORD(v23) = Instance;
    WPP_SF_qdddd(WPP_GLOBAL_Control[2].Logger, v9, v11, this, v23, v24, v25, v26);
  }
  return (unsigned int)Instance;
}
