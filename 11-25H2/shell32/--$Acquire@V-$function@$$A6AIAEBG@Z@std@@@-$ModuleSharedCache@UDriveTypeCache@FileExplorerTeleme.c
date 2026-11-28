/*
 * XREFs of ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D7060
 * Callers:
 *     ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D83E8 (--$TryAcquire@V-$function@$$A6AIAEBG@Z@std@@@-$ModuleSharedCache@UDriveTypeCache@FileExplorerTel.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1801BB8D8 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z @ 0x1802D6DE8 (--$-0V-$function@$$A6AIAEBG@Z@std@@@-$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::Acquire<std::function<unsigned int (unsigned short const &)>>(
        __int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rax
  volatile signed __int32 *v5; // rax
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rdx
  std::_Ref_count_base *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF
  LPVOID v11; // [rsp+58h] [rbp+20h]

  wil::AcquireSRWLockExclusive(
    &v10,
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
    v2 = operator new(0x20uLL);
    v11 = v2;
    if ( v2 )
      v3 = std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>((__int64)v2);
    else
      v3 = 0LL;
    *a1 = v3 + 16;
    v4 = (std::_Ref_count_base *)a1[1];
    a1[1] = v3;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    v5 = (volatile signed __int32 *)a1[1];
    v6 = 0LL;
    v7 = 0LL;
    if ( v5 )
    {
      v6 = *a1;
      _InterlockedIncrement(v5 + 3);
      v7 = (std::_Ref_count_base *)v5;
    }
    NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::s_weakCache = v6;
    v8 = qword_18075DF38;
    qword_18075DF38 = v7;
    if ( v8 )
      std::_Ref_count_base::_Decwref(v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return a1;
}
