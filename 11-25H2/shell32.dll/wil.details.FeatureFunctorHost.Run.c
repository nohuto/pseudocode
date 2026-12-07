/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z
 * Callers:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        struct wil::details::IFunctor *a2)
{
  return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *))a2)(a2);
}
