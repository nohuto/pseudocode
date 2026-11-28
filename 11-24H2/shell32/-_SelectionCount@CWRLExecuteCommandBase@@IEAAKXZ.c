/*
 * XREFs of ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18033F4A0
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18033EFE0 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18033FBB0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_SelectionCount(CWRLExecuteCommandBase *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3);
    return v3;
  }
  return result;
}
