/*
 * XREFs of ?NotifyStreamChange@CBtAudioResourceManagerBase@@IEAAX_N@Z
 * Callers:
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     wil::details::lambda_call__lambda_bc5d985c717a129e0bdb8b1c6dfbecb2___::_lambda_call__lambda_bc5d985c717a129e0bdb8b1c6dfbecb2___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AX_N@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBtAudioResourceManagerBase::NotifyStreamChange(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+30h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v4 = this + 25;
  AcquireSRWLockShared(this + 25);
  v13 = v4;
  v5 = *(_QWORD *)this[27].Ptr;
  v12 = v5;
  v6 = 0LL;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( v6 == v11 )
    {
      std::vector<std::function<void (bool)>>::_Emplace_reallocate<std::function<void (bool)> const &>(
        (__int64 *)&v10,
        v6,
        v5 + 40);
    }
    else
    {
      std::function<void (bool)>::function<void (bool)>(v6, v5 + 40);
      *((_QWORD *)&v10 + 1) += 64LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>,std::_Iterator_base0>::operator++(&v12);
    v5 = v12;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  v8 = *((_QWORD *)&v10 + 1);
  v7 = v10;
  if ( (_QWORD)v10 != *((_QWORD *)&v10 + 1) )
  {
    do
    {
      LOBYTE(v12) = a2;
      v9 = *(_QWORD *)(v7 + 56);
      if ( !v9 )
      {
        std::_Xbad_function_call();
        JUMPOUT(0x1800E2D08LL);
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 16LL))(v9, &v12);
      v7 += 64LL;
    }
    while ( v7 != v8 );
    v8 = *((_QWORD *)&v10 + 1);
    v7 = v10;
  }
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<std::function<void (bool)>>>(v7, v8);
    std::_Deallocate<16>((void *)v10, (struct std::nothrow_t *)((v11 - v10) & 0xFFFFFFFFFFFFFFC0uLL));
  }
}
