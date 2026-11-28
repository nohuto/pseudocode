/*
 * XREFs of wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___ @ 0x18010F0DC
 * Callers:
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$0 @ 0x1803B6887 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x18026594C (_lambda_02e8f119ccd3dca4a5844b31e04f9dcf_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()(a1);
  }
  return result;
}
