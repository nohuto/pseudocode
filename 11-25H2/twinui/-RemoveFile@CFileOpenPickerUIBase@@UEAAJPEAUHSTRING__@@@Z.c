/*
 * XREFs of ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x18029F520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18029CE5C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18029D9EC (--1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x18029E33C (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x18029F7FC (-StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18029F8A8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x1802A0488 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileOpenPickerUIBase::RemoveFile(CFileOpenPickerUIBase *this, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v4 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId((__int64)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 10);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v9,
      (__int64)"PickerProviderRemoveFile");
    *(_QWORD *)v9 = &FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::StartActivity(
      (FilePickerTelemetryDesktop::PickerProviderRemoveFile *)v9,
      v6);
    v7 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
           this,
           a2);
    v5 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, 0LL);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
        (const char *)(unsigned int)v7);
    }
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::~PickerProviderRemoveFile((FilePickerTelemetryDesktop::PickerProviderRemoveFile *)v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
