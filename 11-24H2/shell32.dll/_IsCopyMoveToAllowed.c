/*
 * XREFs of ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z
 * Callers:
 *     ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _IsCopyMoveToAllowed(struct IShellItemArray *a1, __int64 a2, unsigned __int8 a3, unsigned int *a4)
{
  __int64 result; // rax
  int v5; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v9; // esi
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h] BYREF

  result = 0LL;
  v5 = a3;
  *a4 = 1;
  if ( a1 )
  {
    v10 = 0;
    result = IShellItemArray_GetEstimatedCount(a1, &v10);
    if ( (int)result >= 0 )
    {
      if ( v10 )
      {
        lpVtbl = a1->lpVtbl;
        v11 = 0;
        v9 = (v5 ^ 1) + 1;
        result = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, int *))lpVtbl->GetAttributes)(
                   a1,
                   1LL,
                   v9,
                   &v11);
        if ( (int)result >= 0 && v11 == v9 )
        {
          *a4 = 0;
        }
      }
    }
  }
  return result;
}
