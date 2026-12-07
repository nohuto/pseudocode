/*
 * XREFs of ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 * Callers:
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callees:
 *     ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 *     ?CreatePortal@DeadzoneJumping@CCursorClip@@AEAAJPEAURegionInfo@12@0PEAPEAURegionPortal@12@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

char __fastcall CCursorClip::DeadzoneJumping::RefreshRegions(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // r13
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r15
  _QWORD **v11; // r12
  __int64 v12; // rbp
  _QWORD *v13; // rsi
  _QWORD *v14; // rdi
  __int64 v15; // rax
  CCursorClip::DeadzoneJumping *v16; // rcx
  char *v17; // rdi
  char *v18; // rsi
  struct CCursorClip::DeadzoneJumping::RegionPortal *v20; // [rsp+58h] [rbp+10h] BYREF

  CCursorClip::DeadzoneJumping::Cleanup(this);
  UserSessionState = W32GetUserSessionState(v3, v2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v7 = 0;
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 19824);
  v9 = *(_QWORD *)(v8 + 24);
  if ( !v9 )
  {
    v9 = v8 + 32;
  }
  v10 = 0LL;
  v11 = (_QWORD **)(v9 + 1456);
  v12 = W32GetUserSessionState(v9, v8);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v12 + 19832));
  v13 = *v11;
  while ( 1 )
  {
    v14 = 0LL;
    if ( v13 != v11 )
    {
      v14 = v13 + 2;
    }
    if ( !v14 )
    {
      break;
    }
    v15 = Win32AllocPoolWithQuotaZInitImpl((__int64)(v13 + 2), 0x28uLL, 1148871530LL);
    if ( !v15 )
    {
      CCursorClip::DeadzoneJumping::Cleanup(this);
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v12 + 19832));
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
      return 0;
    }
    *(_OWORD *)(v15 + 8) = *(_OWORD *)v14;
    *(_WORD *)(v15 + 32) = *((_WORD *)v14 + 10);
    *(_QWORD *)v15 = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    if ( v10 )
    {
      *v10 = v15;
    }
    else
    {
      *this = (char *)v15;
    }
    v13 = (_QWORD *)*v13;
    v10 = (_QWORD *)v15;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v12 + 19832));
  v17 = *this;
LABEL_12:
  v18 = *this;
  if ( !v17 )
  {
    v7 = 1;
    goto LABEL_21;
  }
  while ( 1 )
  {
    if ( !v18 )
    {
      v17 = *(char **)v17;
      goto LABEL_12;
    }
    if ( v17 != v18 )
    {
      break;
    }
LABEL_18:
    v18 = *(char **)v18;
  }
  v20 = 0LL;
  if ( (int)CCursorClip::DeadzoneJumping::CreatePortal(
              v16,
              (struct CCursorClip::DeadzoneJumping::RegionInfo *)v17,
              (struct CCursorClip::DeadzoneJumping::RegionInfo *)v18,
              &v20) >= 0 )
  {
    v16 = v20;
    if ( v20 )
    {
      *(_QWORD *)v20 = *((_QWORD *)v17 + 3);
      *((_QWORD *)v17 + 3) = v16;
    }
    goto LABEL_18;
  }
  CCursorClip::DeadzoneJumping::Cleanup(this);
LABEL_21:
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  return v7;
}
