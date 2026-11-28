/*
 * XREFs of CreateRestrictedToken @ 0x1800FF4C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall CreateRestrictedToken(
        HANDLE ExistingTokenHandle,
        DWORD Flags,
        DWORD DisableSidCount,
        PSID_AND_ATTRIBUTES SidsToDisable,
        DWORD DeletePrivilegeCount,
        PLUID_AND_ATTRIBUTES PrivilegesToDelete,
        DWORD RestrictedSidCount,
        PSID_AND_ATTRIBUTES SidsToRestrict,
        PHANDLE NewTokenHandle)
{
  struct _TOKEN_GROUPS *v9; // rsi
  __int64 v10; // rbx
  unsigned __int64 v14; // rcx
  int v15; // ebx
  struct _TOKEN_GROUPS *v17; // rax
  struct _TOKEN_PRIVILEGES *v18; // r14
  struct _TOKEN_GROUPS *RestrictedSids; // rdi
  unsigned __int64 v20; // rcx
  struct _TOKEN_GROUPS *v21; // rax
  unsigned __int64 v22; // rax
  struct _TOKEN_PRIVILEGES *v23; // rax

  v9 = 0LL;
  v10 = DisableSidCount;
  if ( DisableSidCount )
  {
    if ( SidsToDisable )
    {
      v14 = 16LL * (DisableSidCount - 1);
      if ( v14 > 0xFFFFFFFF || (int)v14 + 24 < (unsigned int)v14 )
      {
        v15 = -1073741675;
      }
      else
      {
        v17 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v14 + 24));
        v9 = v17;
        if ( v17 )
        {
          v17->GroupCount = v10;
          memcpy_0(v17->Groups, SidsToDisable, 16 * v10);
          goto LABEL_18;
        }
        v15 = -1073741670;
      }
    }
    else
    {
      v15 = -1073741811;
    }
LABEL_13:
    BaseSetLastNTError(v15);
    return 0;
  }
LABEL_18:
  v18 = 0LL;
  RestrictedSids = 0LL;
  if ( DeletePrivilegeCount )
  {
    if ( !PrivilegesToDelete )
      goto LABEL_33;
    v22 = 12LL * (DeletePrivilegeCount - 1);
    if ( v22 > 0xFFFFFFFF || (int)v22 + 16 < (unsigned int)v22 )
      goto LABEL_5;
    v23 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, (unsigned int)(v22 + 16));
    v18 = v23;
    if ( !v23 )
    {
LABEL_27:
      v15 = -1073741670;
      goto LABEL_6;
    }
    v23->PrivilegeCount = DeletePrivilegeCount;
    memcpy_0(v23->Privileges, PrivilegesToDelete, 12LL * DeletePrivilegeCount);
  }
  if ( !RestrictedSidCount )
  {
LABEL_25:
    v15 = NtFilterToken(ExistingTokenHandle, Flags, v9, v18, RestrictedSids, NewTokenHandle);
    goto LABEL_6;
  }
  if ( SidsToRestrict )
  {
    v20 = 16LL * (RestrictedSidCount - 1);
    if ( v20 <= 0xFFFFFFFF && (int)v20 + 24 >= (unsigned int)v20 )
    {
      v21 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v20 + 24));
      RestrictedSids = v21;
      if ( v21 )
      {
        v21->GroupCount = RestrictedSidCount;
        memcpy_0(v21->Groups, SidsToRestrict, 16LL * RestrictedSidCount);
        goto LABEL_25;
      }
      goto LABEL_27;
    }
LABEL_5:
    v15 = -1073741675;
    goto LABEL_6;
  }
LABEL_33:
  v15 = -1073741811;
LABEL_6:
  if ( v9 )
    LocalFree(v9);
  if ( v18 )
    LocalFree(v18);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v15 < 0 )
    goto LABEL_13;
  return 1;
}
