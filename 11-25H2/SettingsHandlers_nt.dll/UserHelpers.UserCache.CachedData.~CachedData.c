/*
 * XREFs of ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 * Callers:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 *     ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 *     _UserHelpers::UserCache::CacheForUser_::_1_::dtor$4
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UserHelpers::UserCache::CachedData::~CachedData(UserHelpers::UserCache::CachedData *this)
{
  HSTRING v2; // rcx
  volatile signed __int32 *v3; // rdi
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  volatile signed __int32 *v6; // rbx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = (HSTRING)*((_QWORD *)this + 8);
  if ( v2 )
  {
    WindowsDeleteString(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v3 && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v3);
  }
  v4 = *((_QWORD *)this + 5);
  if ( v4 > 7 )
  {
    v5 = (void *)*((_QWORD *)this + 2);
    v7 = 2 * v4 + 2;
    Block = v5;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v5 = Block;
    }
    operator delete(v5);
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
    }
  }
}
