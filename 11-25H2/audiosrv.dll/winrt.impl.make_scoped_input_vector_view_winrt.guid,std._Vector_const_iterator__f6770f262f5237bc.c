/*
 * XREFs of ??$make_scoped_input_vector_view@Uguid@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uguid@winrt@@@std@@@std@@@std@@@impl@winrt@@YA?A_PV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uguid@winrt@@@std@@@std@@@std@@0@Z
 * Callers:
 *     _lambda_b98e1c328c0419a010be3ac3c606d103_::operator()
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::impl::make_scoped_input_vector_view<winrt::guid,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::guid>>>>(
        PROPVARIANT *a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v6; // rax
  _BYTE *v7; // rsi

  *(_QWORD *)&a1->vt = 0LL;
  a1->hVal.QuadPart = 0LL;
  v6 = operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[32] = 0;
    *((_QWORD *)v6 + 2) = &winrt::impl::produce<winrt::impl::scoped_input_vector_view<winrt::guid,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::guid>>>>,winrt::Windows::Foundation::Collections::IVectorView<winrt::guid>>::`vftable';
    *((_QWORD *)v6 + 3) = &winrt::impl::produce<winrt::impl::scoped_input_vector_view<winrt::guid,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::guid>>>>,winrt::Windows::Foundation::Collections::IIterable<winrt::guid>>::`vftable';
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &winrt::impl::scoped_input_vector_view<winrt::guid,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::guid>>>>::`vftable';
    *((_QWORD *)v6 + 5) = a2;
    *((_QWORD *)v6 + 6) = a3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( *(_QWORD *)&a1->vt )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1);
  }
  *(_QWORD *)&a1->vt = (unsigned __int64)(v7 + 16) & -(__int64)(v7 != 0LL);
  a1->hVal.QuadPart = (unsigned __int64)(v7 + 32) & -(__int64)(v7 != 0LL);
  return (__int64 *)a1;
}
