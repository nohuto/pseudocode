/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@EEAAX_N@Z @ 0x1801F5490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_a07167602b08f8bc750b691724e5e902_,unsigned char,unsigned char>::_Delete_this(
        void *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)a1 + 8, a2);
  if ( v3 )
    operator delete(a1, (const struct std::nothrow_t *)0x48);
}
