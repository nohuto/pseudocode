/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@1@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z@QEAA@XZ @ 0x1801EC7C4
 * Callers:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEBAPEAV?$_Func_base@E$$V@2@PEAX@Z @ 0x1801F4D40 (-_Copy@-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEBAPEAV-$_Fu.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@EEBAPEAV?$_Func_base@EE@2@PEAX@Z @ 0x1801F4E20 (-_Copy@-$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@EEBAPEAV-$_Func.c)
 *     ?_MakeUnitToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x1801F5E24 (-_MakeUnitToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXXZ.c)
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x1801F5ED0 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 *     _std::_Func_impl_no_alloc__lambda_a07167602b08f8bc750b691724e5e902__unsigned_char_unsigned_char_::_Copy_::_1_::dtor$0 @ 0x1803BBDA8 (_std--_Func_impl_no_alloc__lambda_a07167602b08f8bc750b691724e5e902__unsigned_char_unsigned_char_.c)
 *     _Concurrency::details::_MakeVoidToUnitFunc_::_1_::dtor$4 @ 0x1803BBEA8 (_Concurrency--details--_MakeVoidToUnitFunc_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>,_lambda_052e919cc0e5399df76dff3972c0cac1_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x48);
}
