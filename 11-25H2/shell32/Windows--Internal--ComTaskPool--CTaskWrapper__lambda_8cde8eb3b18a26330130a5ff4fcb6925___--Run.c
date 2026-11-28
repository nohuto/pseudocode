/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::Run @ 0x1805BEC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x1805BD574 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ComputeEnterpriseIdForSelection(
         (const struct Microsoft::WRL::AgileRef *)(a1 + 24),
         *(void **)(a1 + 32),
         *(unsigned __int16 ***)(a1 + 40));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x409,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
      (const char *)(unsigned int)v1);
}
