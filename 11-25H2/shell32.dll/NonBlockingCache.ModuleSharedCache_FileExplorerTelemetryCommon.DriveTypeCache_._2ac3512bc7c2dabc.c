/*
 * XREFs of ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 * Callers:
 *     ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 * Callees:
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::Acquire<std::function<unsigned int (unsigned short const &)>>(
        __int64 *a1,
        __int64 a2)
{
  LPVOID v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rax
  volatile signed __int32 *v7; // rax
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF
  LPVOID v13; // [rsp+58h] [rbp+20h]

  wil::AcquireSRWLockExclusive(
    &v12,
    &NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::s_lock);
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( qword_18075DF38 && std::_Ref_count_base::_Incref_nz(qword_18075DF38) )
  {
    *a1 = NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::s_weakCache;
    a1[1] = (__int64)qword_18075DF38;
  }
  if ( !*a1 )
  {
    v4 = operator new(0x20uLL);
    v13 = v4;
    if ( v4 )
    {
      v5 = std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>(
             (__int64)v4,
             a2);
    }
    else
    {
      v5 = 0LL;
    }
    *a1 = v5 + 16;
    v6 = (std::_Ref_count_base *)a1[1];
    a1[1] = v5;
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
    v7 = (volatile signed __int32 *)a1[1];
    v8 = 0LL;
    v9 = 0LL;
    if ( v7 )
    {
      v8 = *a1;
      _InterlockedIncrement(v7 + 3);
      v9 = (std::_Ref_count_base *)v7;
    }
    NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::s_weakCache = v8;
    v10 = qword_18075DF38;
    qword_18075DF38 = v9;
    if ( v10 )
    {
      std::_Ref_count_base::_Decwref(v10);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return a1;
}
