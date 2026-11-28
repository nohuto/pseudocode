/*
 * XREFs of ??R?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAJ$$QEAK@Z @ 0x1800F8710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047650 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_4452cf154a1a1f02e6803266090b61ac_,long (unsigned long)>::operator()(
        __int64 a1,
        unsigned int *a2)
{
  __int64 (__fastcall *v2)(RTL_SRWLOCK *, int); // r8
  __int64 v3; // rdx
  RTL_SRWLOCK *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(a1 + 16);
  v3 = *a2;
  v4 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v2 == CGITRegistrationList::Unregister )
    v5 = CGITRegistrationList::Unregister(v4, v3);
  else
    v5 = v2(v4, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v5);
  return v6;
}
