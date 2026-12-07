/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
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
  void **v8; // r8
  int v10; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-20h] BYREF

  v5 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile,
      a3,
      1u,
      &v11);
  }
  if ( *((_BYTE *)this + 40) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    if ( *((_DWORD *)this + 32) == 1 )
    {
      goto LABEL_12;
    }
    v11.Ptr = 0LL;
    v10 = 0;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)this + 9,
                (__int64 *)&v11) < 0
      || (*(int (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)v11.Ptr + 168LL))(v11.Ptr, &v10) < 0
      || v10 != 2 )
    {
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v5 )
    {
LABEL_12:
      CoTaskMemFree(*((LPVOID *)this + 12));
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((PWSTR *)this + 12, v7, v8);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 11, (__int64)a2);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
