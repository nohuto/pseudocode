/*
 * XREFs of ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 * Callers:
 *     ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 * Callees:
 *     ?HampAppGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampPkgGetFirstApplication@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampPkgGetStateSnapshot(_RTL_SRWLOCK *a1, const wchar_t *a2)
{
  unsigned __int8 v4; // bl
  struct _HAM_APPLICATION *i; // rax
  struct _HAM_RC_TREE_NODE *v6; // rdi
  int v8[4]; // [rsp+20h] [rbp-C8h] BYREF
  wchar_t String1[72]; // [rsp+30h] [rbp-B8h] BYREF

  v4 = 0;
  memset_0(String1, 0, 0x82uLL);
  for ( i = HampPkgGetFirstApplication(a1); ; i = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)a1, v6) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    v8[0] = 130;
    PsmGetApplicationNameFromKey((__int64)i + 96, (__int64)String1, (__int64)v8);
    if ( !_wcsicmp(String1, a2) )
    {
      v4 = (HampAppGetStateSnapshot((_RTL_SRWLOCK *)v6) | v4) & 3;
    }
  }
  return v4;
}
