/*
 * XREFs of ?ApplyUniformSpaceMapping@CDWMDisplaySet@@AEAAXPEAUDXGIOutputInfo@@@Z
 * Callers:
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CDWMDisplaySet::ApplyUniformSpaceMapping(CDWMDisplaySet *this, struct DXGIOutputInfo *a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (unsigned int)GetUniformSpaceMapping(*((_QWORD *)a2 + 13), (__int64)&v3) )
  {
    *(_OWORD *)((char *)a2 + 204) = v3;
  }
}
