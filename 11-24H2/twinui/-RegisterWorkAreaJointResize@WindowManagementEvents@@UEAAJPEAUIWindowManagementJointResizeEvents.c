/*
 * XREFs of ?RegisterWorkAreaJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x1803654D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099538 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterWorkAreaJointResize(
        WindowManagementEvents *this,
        struct IWindowManagementJointResizeEvents *a2)
{
  __int64 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 104);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v2, (__int64)a2);
    return 0LL;
  }
}
