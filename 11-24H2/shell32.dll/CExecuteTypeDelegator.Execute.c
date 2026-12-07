/*
 * XREFs of ?Execute@CExecuteTypeDelegator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExecuteTypeDelegator::Execute(CExecuteTypeDelegator *this)
{
  int SelectedItem; // ebx
  unsigned int v3; // edi
  const struct _GUID *v4; // r8
  struct IShellItem *v5; // rdx
  void *v7; // [rsp+20h] [rbp-40h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  SelectedItem = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (unsigned int)CWRLExecuteCommandBase::_SelectionCount(this) )
    {
      break;
    }
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v3, v4, &v7);
    if ( SelectedItem >= 0 )
    {
      propvar.vt = 0;
      SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 104LL))(
                       v7,
                       &PKEY_ItemType,
                       &propvar);
      if ( SelectedItem >= 0 )
      {
        ppszOut = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&ppszOut);
        v9 = -1LL;
        v10 = -1LL;
        ppszOut = 0LL;
        if ( propvar.vt )
        {
          SelectedItem = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( SelectedItem >= 0 )
          {
            SelectedItem = CExecuteTypeDelegator::_DelegateExecuteBasedOnType((IUnknown **)this, v5, ppszOut);
          }
        }
        else
        {
          SelectedItem = -2147023728;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&ppszOut);
      }
      PropVariantClear(&propvar);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    ++v3;
  }
  while ( SelectedItem >= 0 );
  return (unsigned int)SelectedItem;
}
