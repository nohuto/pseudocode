/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand___::Invoke @ 0x1805BB5D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // eax
  _DWORD *v6; // rdx

  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 32LL))(a3, *(_QWORD *)(a1 + 16) + 12LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD **)(a1 + 16);
    if ( v6[3] == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 32LL) + 4LL * *(unsigned int *)(*(_QWORD *)v6 + 48LL)) )
      v6[2] = -2147023673;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
