/*
 * XREFs of ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@PEAE@Z @ 0x1802A1388
 * Callers:
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18029F230 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18028E904 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180296F54 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_IsInBasket(
        __int64 a1,
        HSTRING a2,
        bool *a3)
{
  int Lpcwstr; // ebx
  unsigned __int8 **v6; // r9
  __int64 v7; // r8
  int *v9; // [rsp+20h] [rbp-68h]
  unsigned __int8 *v10; // [rsp+40h] [rbp-48h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-40h] BYREF

  v11 = a2;
  *a3 = 0;
  v10 = 0LL;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v11, (PCWSTR *)&v10);
  if ( Lpcwstr >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v10[2 * v7] );
    *a3 = (int)CByteHashTable::_GetValue((CByteHashTable *)(a1 + 104), v10, 2 * (int)v7 + 2, v6, v9, 0LL, 0) >= 0;
  }
  return (unsigned int)Lpcwstr;
}
