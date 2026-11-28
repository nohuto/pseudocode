/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800CA820
 * Callers:
 *     <none>
 * Callees:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1801499C0 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::RunFunctorWithExceptionFilter(
        wil::details *this,
        __int64 (__fastcall ***a2)(wil::details::FeatureFunctorHost *__hidden this, struct wil::details::IFunctor *),
        struct wil::details::IFunctorHost *a3,
        void *a4)
{
  __int64 (__fastcall *v4)(wil::details::FeatureFunctorHost *__hidden, struct wil::details::IFunctor *); // rax
  __int64 result; // rax

  try
  {
    v4 = **a2;
    if ( v4 == wil::details::FeatureFunctorHost::Run )
      result = wil::details::FeatureFunctorHost::Run((wil::details::FeatureFunctorHost *)a2, this);
    else
      result = v4((wil::details::FeatureFunctorHost *)a2, this);
  }
  catch ( ... )
  {
    return (unsigned int)(*a2)[1]((struct wil::details::IFunctor *)a2, a3);
  }
  return result;
}
