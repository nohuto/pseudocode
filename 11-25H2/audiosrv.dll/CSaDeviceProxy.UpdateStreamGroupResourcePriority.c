/*
 * XREFs of ?UpdateStreamGroupResourcePriority@CSaDeviceProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 *     ?RemoveResourcePriorityFromMap@CResourcePriorityTracker@@IEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaDeviceProxy::UpdateStreamGroupResourcePriority(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  __int64 v4; // rbx
  char v9; // si
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)v4);
  v20 = (_RTL_CRITICAL_SECTION *)v4;
  if ( a2 - 1 <= 1 )
  {
    v12 = CResourcePriorityTracker::RemoveResourcePriorityFromMap((CResourcePriorityTracker *)v4, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        112LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v20);
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3008LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)v13);
      return v13;
    }
  }
  if ( a2 <= 1 )
  {
    v14 = CResourcePriorityTracker::AddResourcePriorityToMap((CResourcePriorityTracker *)v4, a3, v10, v11);
    v13 = v14;
    if ( v14 < 0 )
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
      goto LABEL_14;
    }
  }
  if ( *(_QWORD *)(v4 + 48) )
  {
    v15 = *(_DWORD *)(**(_QWORD **)(v4 + 40) + 28LL);
    if ( v15 != *(_DWORD *)(v4 + 56) )
    {
      v9 = 1;
      *(_DWORD *)(v4 + 56) = v15;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  if ( !v9 )
  {
    return 0LL;
  }
  v16 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, _QWORD, __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                   + 48LL))(
          g_AudioResourceManager,
          *(unsigned int *)(*(_QWORD *)(a1 + 48) + 56LL),
          a1 + 56);
  v17 = v16;
  if ( v16 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3013LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
