/*
 * XREFs of ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803A1B90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012CE9C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::GetUsedSpace(struct _DPA **this, unsigned __int64 *a2)
{
  __int64 result; // rax
  INT_PTR i; // rbx
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[15];
      if ( v6 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0LL;
      }
      if ( i >= v7 )
        break;
      v9 = 0LL;
      Ptr = DPA_GetPtr(v6, i);
      if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 48LL))(Ptr, &v9) >= 0 )
        *a2 += v9;
    }
    return 0LL;
  }
  return result;
}
