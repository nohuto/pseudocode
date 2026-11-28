/*
 * XREFs of CreateRestrictedToken @ 0x1800FBCA0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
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
  struct _TOKEN_PRIVILEGES *v11; // r14
  struct _TOKEN_GROUPS *RestrictedSids; // rdi
  unsigned __int64 v16; // rcx
  int v17; // ebx
  struct _TOKEN_GROUPS *v19; // rax
  unsigned __int64 v20; // rcx
  struct _TOKEN_GROUPS *v21; // rax
  unsigned __int64 v22; // rax
  struct _TOKEN_PRIVILEGES *v23; // rax

  v9 = 0LL;
  v10 = DisableSidCount;
  v11 = 0LL;
  RestrictedSids = 0LL;
  if ( DisableSidCount )
  {
    if ( SidsToDisable )
    {
      v16 = 16LL * (DisableSidCount - 1);
      if ( v16 > 0xFFFFFFFF || (int)v16 + 24 < (unsigned int)v16 )
      {
        v17 = -1073741675;
      }
      else
      {
        v19 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v16 + 24));
        v9 = v19;
        if ( v19 )
        {
          v19->GroupCount = v10;
          memcpy_0(v19->Groups, SidsToDisable, 16 * v10);
          goto LABEL_18;
        }
        v17 = -1073741670;
      }
    }
    else
    {
      v17 = -1073741811;
    }
LABEL_13:
    BaseSetLastNTError(v17);
    return 0;
  }
LABEL_18:
  if ( DeletePrivilegeCount )
  {
    if ( !PrivilegesToDelete )
      goto LABEL_32;
    v22 = 12LL * (DeletePrivilegeCount - 1);
    if ( v22 > 0xFFFFFFFF || (int)v22 + 16 < (unsigned int)v22 )
      goto LABEL_5;
    v23 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, (unsigned int)(v22 + 16));
    v11 = v23;
    if ( !v23 )
    {
LABEL_26:
      v17 = -1073741670;
      goto LABEL_6;
    }
    v23->PrivilegeCount = DeletePrivilegeCount;
    memcpy_0(v23->Privileges, PrivilegesToDelete, 12LL * DeletePrivilegeCount);
  }
  if ( !RestrictedSidCount )
  {
LABEL_25:
    v17 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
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
      goto LABEL_26;
    }
LABEL_5:
    v17 = -1073741675;
    goto LABEL_6;
  }
LABEL_32:
  v17 = -1073741811;
LABEL_6:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v17 < 0 )
    goto LABEL_13;
  return 1;
}
