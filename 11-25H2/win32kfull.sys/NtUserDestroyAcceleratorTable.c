/*
 * XREFs of NtUserDestroyAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserDestroyAcceleratorTable(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi

  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = 8;
  v3 = HMValidateHandleWithDescriptor(a1, v2, 0);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    if ( (unsigned int)HMMarkObjectDestroy(v3) )
    {
      HMFreeObject(v7);
    }
    v6 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
