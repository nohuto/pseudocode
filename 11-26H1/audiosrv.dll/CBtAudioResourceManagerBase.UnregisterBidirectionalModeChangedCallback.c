/*
 * XREFs of ?UnregisterBidirectionalModeChangedCallback@CBtAudioResourceManagerBase@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$function@$$A6AXXZ@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@std@@PEAU12@@2@@Z
 */

__int64 __fastcall CBtAudioResourceManagerBase::UnregisterBidirectionalModeChangedCallback(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rsi
  __int64 Ptr; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 i; // rdx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 24;
  v3 = a2;
  AcquireSRWLockExclusive(this + 24);
  Ptr = (__int64)this[29].Ptr;
  v11 = v2;
  v6 = Ptr;
  v7 = *(_QWORD *)(Ptr + 8);
  for ( i = v7; !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 32) >= v3 )
    {
      if ( *(_BYTE *)(v6 + 25) && v3 < *(_QWORD *)(i + 32) )
      {
        v6 = i;
      }
      Ptr = i;
    }
    else
    {
      i += 16LL;
    }
  }
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = *(_QWORD *)v6;
  }
  while ( !*(_BYTE *)(v7 + 25) )
  {
    if ( v3 >= *(_QWORD *)(v7 + 32) )
    {
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v6 = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  v10[1] = v6;
  v10[0] = Ptr;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::function<void (void)>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::function<void (void)>>>,0>>::_Erase(
    &this[29].Ptr,
    v10);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  return 0LL;
}
