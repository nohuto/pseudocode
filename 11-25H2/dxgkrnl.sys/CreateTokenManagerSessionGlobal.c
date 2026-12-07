/*
 * XREFs of CreateTokenManagerSessionGlobal
 * Callers:
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callees:
 *     ??0CTokenManager@@AEAA@XZ
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 *     ?Initialize@CTokenManager@@AEAAJXZ
 */

__int64 __fastcall CreateTokenManagerSessionGlobal(struct _LIST_ENTRY **a1)
{
  CTokenManager *Pool2; // rax
  CTokenManager *v3; // rax
  struct _LIST_ENTRY *v4; // rbx
  int v5; // edi

  Pool2 = (CTokenManager *)ExAllocatePool2(POOL_FLAG_PAGED, 0x188uLL, 'gsMT');
  if ( Pool2 && (v3 = CTokenManager::CTokenManager(Pool2), (v4 = (struct _LIST_ENTRY *)v3) != 0LL) )
  {
    v5 = CTokenManager::Initialize(v3);
    if ( v5 < 0 )
    {
      CTokenManager::`scalar deleting destructor'(v4);
    }
    else
    {
      *a1 = v4;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
