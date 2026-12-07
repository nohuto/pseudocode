/*
 * XREFs of ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z
 * Callers:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IItemCollection_TriggerCountTask(struct IItemCollection *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  void (__fastcall *v3)(struct IItemCollection *, _QWORD, _QWORD, int *, int *, int *); // rax
  int v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+44h] [rbp-24h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    v7 = 0;
    v3 = *(void (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, int *, int *, int *))(v2 + 32);
    v5 = 0;
    v6 = 0;
    v3(a1, 0LL, 0LL, &v7, &v5, &v6);
    LOBYTE(v1) = v5 == 0;
  }
  return v1;
}
