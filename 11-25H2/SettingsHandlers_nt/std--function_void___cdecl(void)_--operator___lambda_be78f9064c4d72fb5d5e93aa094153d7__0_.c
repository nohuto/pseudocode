/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_ @ 0x18016E3B4
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B8F0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x18003F254 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7___ @ 0x18016FD1C (std--_Global_new_std--_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambd.c)
 */

__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _BYTE v7[56]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-60h]
  _BYTE v9[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v10; // [rsp+98h] [rbp-20h]

  v4 = (_BYTE *)std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7___(a2);
  v8 = v4;
  if ( v4 == v7 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v10 = 0LL;
    std::_Func_class<long,>::_Reset_move((__int64)v9, (__int64)v7);
    std::_Func_class<long,>::_Reset_move((__int64)v7, a1);
    std::_Func_class<long,>::_Reset_move(a1, (__int64)v9);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v5);
  }
  else
  {
    v8 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v7, v3);
  return a1;
}
