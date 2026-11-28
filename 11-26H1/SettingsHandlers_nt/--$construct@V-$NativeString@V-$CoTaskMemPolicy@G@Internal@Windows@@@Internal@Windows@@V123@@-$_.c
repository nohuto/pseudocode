/*
 * XREFs of ??$construct@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V123@@?$_Default_allocator_traits@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@SAXAEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@1@QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAV345@@Z @ 0x1801C33C0
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@0PEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z @ 0x1801C337C (--$_Uninitialized_move@PEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C39BC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::construct<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 result; // rax

  a2[1] = a3[1];
  a2[2] = a3[2];
  result = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *a2 = result;
  return result;
}
