/*
 * XREFs of ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 * Callers:
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHCopyItemArrayConvertLinksToTargets(
        struct IShellItemArray *a1,
        CDummyUnknown *a2,
        __int64 a3,
        int a4,
        IShellItemArray **a5)
{
  int EstimatedCount; // edi
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &v10);
    if ( EstimatedCount >= 0 && v10 )
    {
      if ( _IsThereAnyLink((__int64)a1, a4) )
      {
        return (unsigned int)_ResolveItemArray((__int64)a1, a2, a4, a5);
      }
      else
      {
        *a5 = a1;
        ((void (__fastcall *)(struct IShellItemArray *))a1->lpVtbl->AddRef)(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)EstimatedCount;
}
