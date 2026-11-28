/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801EEB5C
 * Callers:
 *     _lambda_a401b34dce66882b4d3d582794009291_::_lambda_a401b34dce66882b4d3d582794009291_ @ 0x1801EA96C (_lambda_a401b34dce66882b4d3d582794009291_--_lambda_a401b34dce66882b4d3d582794009291_.c)
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801ED7B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 96);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 96), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), (volatile int *)v1);
  }
}
