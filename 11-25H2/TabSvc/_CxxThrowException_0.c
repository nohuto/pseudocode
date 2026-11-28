/*
 * XREFs of _CxxThrowException_0 @ 0x18001811C
 * Callers:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800168E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017128 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180017168 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180017194 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z @ 0x180023A70 (-RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z.c)
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z @ 0x180025160 (-ResultFromCaughtExceptionInternal@details@wil@@YA-AUResultStatus@12@PEAG_KPEA_N@Z.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x1800252C0 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800278F0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$0 @ 0x18003802C (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$0.c)
 *     _std::_Tree_buy_unsigned_long_std::allocator_unsigned_long___::_Buynode0_::_1_::catch$0 @ 0x180038405 (_std--_Tree_buy_unsigned_long_std--allocator_unsigned_long___--_Buynode0_--_1_--catch$0.c)
 *     _std::_Tree_std::_Tset_traits_unsigned_long_std::less_unsigned_long__std::allocator_unsigned_long__0___::_Insert_nohint_unsigned_long_std::_Nil__::_1_::catch$0 @ 0x18003842B (_std--_Tree_std--_Tset_traits_unsigned_long_std--less_unsigned_long__std--allocator_unsigned_lon.c)
 *     _std::_Tree_alloc_0_std::_Tree_base_types_unsigned_long_std::allocator_unsigned_long_____::_Buyheadnode_::_1_::catch$0 @ 0x1800389DA (_std--_Tree_alloc_0_std--_Tree_base_types_unsigned_long_std--allocator_unsigned_long_____--_Buyh.c)
 *     _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x180038C8E (_ATL--CSid--LoadAccount_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
