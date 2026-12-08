/*
 * XREFs of ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ
 * Callers:
 *     ??1CTransferConfirmation@@UEAA@XZ
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ
 */

__int64 __fastcall CTransferConfirmation::_FreeDialogSettings(CTransferConfirmation *this)
{
  HLOCAL *v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HICON v5; // rcx

  *((_DWORD *)this + 45) = 0;
  v1 = (HLOCAL *)((char *)this + 344);
  *((_DWORD *)this + 83) = 16896;
  v3 = 2LL;
  do
  {
    ConfirmationUIUtils::CConfirmItemInfo::Clear(v1);
    v1 += 6;
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 110) = 0;
  v4 = (void *)*((_QWORD *)this + 27);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  v5 = (HICON)*((_QWORD *)this + 30);
  if ( v5 )
  {
    DestroyIcon(v5);
    *((_QWORD *)this + 30) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 248));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 280));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 38);
  *((_DWORD *)this + 56) = 0;
  return 0LL;
}
