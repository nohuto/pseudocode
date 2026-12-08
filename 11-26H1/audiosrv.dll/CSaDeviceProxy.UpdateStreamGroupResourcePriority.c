/*
 * XREFs of ?UpdateStreamGroupResourcePriority@CSaDeviceProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@1@V21@@Z
 *     ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaDeviceProxy::UpdateStreamGroupResourcePriority(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  char v9; // si
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v11; // r8
  __int64 *CriticalSection; // rcx
  __int64 *v13; // rax
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v22; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)v4);
  if ( a2 - 1 <= 1 )
  {
    v10 = *(_RTL_CRITICAL_SECTION_DEBUG **)(v4 + 40);
    v11 = v10;
    CriticalSection = (__int64 *)v10->CriticalSection;
    if ( !*((_BYTE *)CriticalSection + 25) )
    {
      do
      {
        v13 = CriticalSection + 2;
        if ( *((_DWORD *)CriticalSection + 7) >= a4 )
        {
          v13 = CriticalSection;
          v11 = (_RTL_CRITICAL_SECTION_DEBUG *)CriticalSection;
        }
        CriticalSection = (__int64 *)*v13;
      }
      while ( !*(_BYTE *)(*v13 + 25) );
    }
    if ( !BYTE1(v11->ProcessLocksList.Blink)
      && a4 >= HIDWORD(v11->ProcessLocksList.Blink)
      && v11 != v10
      && v11->EntryCount-- == 1 )
    {
      std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>,0>(
        (_QWORD *)(v4 + 40),
        &v22,
        v11);
    }
  }
  if ( a2 <= 1
    && (v14 = CResourcePriorityTracker::AddResourcePriorityToMap((CResourcePriorityTracker *)v4, a3), v15 = v14, v14 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v14);
    if ( v4 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3026LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v15);
    return v15;
  }
  else
  {
    if ( *(_QWORD *)(v4 + 48) )
    {
      v16 = *(_DWORD *)(**(_QWORD **)(v4 + 40) + 28LL);
      if ( v16 != *(_DWORD *)(v4 + 56) )
      {
        v9 = 1;
        *(_DWORD *)(v4 + 56) = v16;
      }
    }
    if ( v4 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
    }
    if ( v9
      && (v17 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, _QWORD, __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                           + 48LL))(
                  g_AudioResourceManager,
                  *(unsigned int *)(*(_QWORD *)(a1 + 48) + 56LL),
                  a1 + 56),
          v18 = v17,
          v17 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3031LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v17);
      return v18;
    }
    else
    {
      return 0LL;
    }
  }
}
