/*
 * XREFs of Win32UAFMAllocPoolWithQuotaZInit
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 *     memset
 */

_DWORD *__fastcall Win32UAFMAllocPoolWithQuotaZInit(size_t Size, unsigned int a2, _DWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  SIZE_T v8; // rbx
  _DWORD *v9; // rbx
  __int64 UserSessionState; // rax
  char *Quota; // rax
  ULONG Cookie; // eax

  v8 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(Size);
  if ( !v8 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  Quota = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                    (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
                    256LL,
                    v8,
                    a2);
  if ( !Quota )
  {
    return 0LL;
  }
  v9 = Quota + 16;
  Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
  *(v9 - 1) = Cookie;
  *a3 = Cookie - 1;
  if ( v9 )
  {
    memset(v9, 0, Size);
  }
  return v9;
}
