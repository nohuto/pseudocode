/*
 * XREFs of ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CDropShadowAdorner@@IEAA@XZ @ 0x18047E3FC (--0CDropShadowAdorner@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropShadowAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // ebx
  CDropShadowAdorner *v5; // rax
  CDropShadowAdorner *v6; // rax
  CDropShadowAdorner *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v8 = 0LL;
  v5 = (CDropShadowAdorner *)operator new(0x68uLL);
  v8 = v5;
  if ( v5 )
  {
    v6 = CDropShadowAdorner::CDropShadowAdorner(v5);
    v8 = v6;
    if ( v6 )
      v4 = (**(__int64 (__fastcall ***)(CDropShadowAdorner *, const struct _GUID *, void **))v6)(v6, a1, a2);
  }
  else
  {
    v8 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return v4;
}
