/*
 * XREFs of ?_CanRestoreItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803EB110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketViewCB::_CanRestoreItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v4; // ebx
  __int64 result; // rax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0;
  result = 0LL;
  if ( !a2 )
    goto LABEL_5;
  result = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8);
  v7 = 0;
  if ( (int)result >= 0 )
    v7 = v8;
  if ( !v7 )
LABEL_5:
    v4 = 2;
  *a4 = v4;
  return result;
}
