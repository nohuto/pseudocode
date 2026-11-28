/*
 * XREFs of ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180530310
 * Callers:
 *     <none>
 * Callees:
 *     ShouldAllowLibraryEditing @ 0x18021663C (ShouldAllowLibraryEditing.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1803E9440 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x18048DDF8 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x180526418 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1805265D4 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805277B8 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     LibraryAddLocationWithUI @ 0x1805345D4 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CLibraryDropTarget::Drop(
        CLibraryDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  HKEY v12; // [rsp+28h] [rbp-1C0h]
  HKEY v13; // [rsp+30h] [rbp-1B8h]
  unsigned int v14[4]; // [rsp+50h] [rbp-198h] BYREF
  __int64 v15[42]; // [rsp+60h] [rbp-188h] BYREF

  *a5 &= 4u;
  v9 = ShouldAllowLibraryEditing(*((struct IShellItem **)this + 11));
  v10 = CIDLDropTarget::DragDropMenu(this, 4, a2, a4, a5, v12, v13, v9 != 0 ? 199 : 196, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    v14[0] = 3;
    LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      (struct wil::details::IFailureCallback *)v15,
      v14);
    v10 = LibraryAddLocationWithUI(
            *((HWND *)this + 4),
            *((struct IUnknown **)this + 2),
            *((IUnknown **)this + 11),
            *((struct IShellItem **)this + 10),
            (struct LibraryTelemetry::AddLibraryLocation *)v15);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, v10);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v15);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return v10;
}
