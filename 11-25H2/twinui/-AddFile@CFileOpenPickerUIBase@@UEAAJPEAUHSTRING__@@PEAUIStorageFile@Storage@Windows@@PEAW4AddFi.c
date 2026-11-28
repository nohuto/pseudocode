/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18029DE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18028DA94 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18029CE5C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18029D9C0 (--1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18029E0A0 (BindCtx_CreateWithObjectParam_0.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x18029E33C (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x18029F750 (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18029F8A8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802A00C8 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x1802A017C (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1802A0228 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x1802A0334 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileOpenPickerUIBase::AddFile(
        const unsigned __int16 **this,
        HSTRING a2,
        struct Windows::Storage::IStorageFile *a3,
        enum Windows::Storage::Pickers::Provider::AddFileResult *a4)
{
  CFileOpenPickerUIBase *v8; // rcx
  int ValidatedItem; // ebx
  const unsigned __int16 *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Storage::IStorageItem *v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[42]; // [rsp+60h] [rbp-A0h] BYREF

  *(_DWORD *)a4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v8, a3, &v15);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      v10 = this[10];
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v19,
        (__int64)"PickerProviderAddFile");
      v19[0] = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(
        (FilePickerTelemetryDesktop::PickerProviderAddFile *)v19,
        v10);
      v14[0] = 0;
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem((CFileOpenPickerUIBase *)this, v15, v14);
      if ( ValidatedItem >= 0 )
      {
        if ( v14[0] )
        {
          v14[0] = 0;
          ValidatedItem = (*((__int64 (__fastcall **)(const unsigned __int16 **, HSTRING, unsigned __int8 *))*this + 8))(
                            this,
                            a2,
                            v14);
          if ( ValidatedItem >= 0 )
          {
            if ( v14[0] )
            {
              *(_DWORD *)a4 = 1;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v17 = 0LL;
                v18 = a2;
                ValidatedItem = Windows::Internal::String::GetLpcwstr(&v18, (PCWSTR *)&v17);
                if ( ValidatedItem >= 0 )
                {
                  v16 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
                  ValidatedItem = BindCtx_CreateWithObjectParam_0(v11, v15, &v16);
                  if ( ValidatedItem >= 0 )
                  {
                    v12 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
                            this,
                            v17,
                            v16);
                    ValidatedItem = v12;
                    if ( v12 < 0 )
                    {
                      if ( v12 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *(_DWORD *)a4 = 3;
                      }
                    }
                    else
                    {
                      *(_DWORD *)a4 = 0;
                    }
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
                }
              }
            }
          }
        }
        else
        {
          *(_DWORD *)a4 = 2;
        }
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v19,
        (unsigned int)ValidatedItem);
      FilePickerTelemetryDesktop::PickerProviderAddFile::~PickerProviderAddFile((FilePickerTelemetryDesktop::PickerProviderAddFile *)v19);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ValidatedItem;
}
