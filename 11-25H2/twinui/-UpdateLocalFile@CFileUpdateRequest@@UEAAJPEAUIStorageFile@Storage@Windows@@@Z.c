/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A68D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029CAAC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A29E8 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038951C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::UpdateLocalFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageFile *a2,
        __int64 a3)
{
  char v5; // bl
  int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v7; // rdx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v5 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *((_BYTE *)this + 40) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    if ( *((_DWORD *)this + 32) == 1 )
      goto LABEL_12;
    v10[0] = 0LL;
    v9 = 0;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)this + 9,
                v10) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10[0] + 168LL))(v10[0], &v9) < 0
      || v9 != 2 )
    {
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( v5 )
    {
LABEL_12:
      CoTaskMemFree(*((LPVOID *)this + 12));
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                          (CFileUpdateRequest *)((char *)this + 96),
                                          v7);
      if ( CallingProcessPackageFamilyName >= 0 )
        Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 11, (__int64)a2);
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
