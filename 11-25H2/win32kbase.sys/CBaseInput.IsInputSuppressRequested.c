/*
 * XREFs of ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     __security_check_cookie
 */

bool __fastcall CBaseInput::IsInputSuppressRequested(CBaseInput *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edi
  PERESOURCE *v10; // rcx
  bool v11; // bl
  PERESOURCE *v13; // [rsp+20h] [rbp-48h]
  char v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  char v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  v14 = 0;
  v13 = (PERESOURCE *)(W32GetUserSessionState(this, a2, a3) + 43552);
  v16 = 0;
  v6 = &v14;
  v15 = W32GetUserSessionState(v4, v3, v5) + 43560;
  v17 = 0LL;
  v9 = 0;
  v18 = 0;
  do
  {
    v10 = (PERESOURCE *)*((_QWORD *)v6 - 1);
    if ( v10 )
    {
      if ( *v6 )
      {
        tagDomLock::LockExclusive(v10);
      }
      else
      {
        ExEnterCriticalRegionAndAcquireResourceShared(*v10);
      }
    }
    ++v9;
    v6 += 16;
  }
  while ( !v9 );
  v18 = 1;
  v11 = *(_DWORD *)(W32GetUserSessionState(v10, v7, v8) + 2804) == 1;
  if ( v18 && v13 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v13);
  }
  return v11;
}
