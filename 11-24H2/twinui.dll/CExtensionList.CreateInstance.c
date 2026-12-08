/*
 * XREFs of ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z
 *     ?GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z
 * Callees:
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExtensionList::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  volatile int *v8; // rdx
  __int64 v9; // r8
  void *Ptr; // rbx
  int CanCastTo; // edi
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // rcx
  void *v14; // r8
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Start,
      (__int64)a3,
      1u,
      &v16);
  }
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>((__int64 *)&v16);
  Ptr = (void *)v16.Ptr;
  if ( !v16.Ptr )
  {
    CanCastTo = -2147024882;
    goto LABEL_15;
  }
  CanCastTo = CExtensionList::_Initialize((CExtensionList *)v16.Ptr, a1, a2);
  if ( CanCastTo >= 0 )
  {
    *a4 = 0LL;
    if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v12, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
      {
        *a4 = Ptr;
      }
      else
      {
        if ( !InlineIsEqualGUID(v13, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                        (__int64)v14 + 8,
                        (GUID *)a3,
                        (RTL_SRWLOCK *)a4);
          if ( CanCastTo < 0 )
          {
            goto LABEL_15;
          }
          goto LABEL_13;
        }
        *a4 = v14;
      }
      CanCastTo = 0;
LABEL_13:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_15;
    }
    *a4 = Ptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)Ptr + 8LL))(Ptr);
    CanCastTo = 0;
  }
LABEL_15:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Stop,
      v9,
      1u,
      &v16);
  }
  if ( Ptr )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(
      (__int64)Ptr,
      v8);
  }
  return (unsigned int)CanCastTo;
}
