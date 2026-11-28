/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x18007F680
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800420E4 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Destroy@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800435F8 (--$Destroy@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIS.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x180059F5C (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18005B0B4 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DD0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18006A780 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18008B8F0 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 *v5; // r13
  unsigned int v6; // r15d
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r14d
  void *v11; // r12
  size_t v12; // rax
  void *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 *v19; // r15
  __int64 v20; // rax
  __int128 v21; // xmm1
  RTL_SRWLOCK *v22; // rcx
  char *v23; // rbp
  unsigned int v24; // r12d
  _QWORD *v25; // rbx
  __int64 *v26; // r15
  unsigned int v27; // ecx
  __int64 v28; // rbx
  char *v29; // rbx
  __int64 v30; // rsi
  volatile signed __int32 *v31; // rcx
  int v33; // [rsp+20h] [rbp-68h] BYREF
  void *Block; // [rsp+28h] [rbp-60h]
  RTL_SRWLOCK *v35; // [rsp+30h] [rbp-58h] BYREF
  __m128i v36[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v37; // [rsp+90h] [rbp+8h]

  v5 = a4;
  v6 = a3;
  v8 = a3;
  v9 = 0;
  v10 = 0;
  v37 = 0;
  v33 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  Block = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v35, (RTL_SRWLOCK *)(a1 + 128), &v33);
  if ( !*(_DWORD *)(a1 + 104) )
    goto LABEL_8;
  v12 = 16 * v8;
  if ( !is_mul_ok(v8, 0x10uLL) )
    v12 = -1LL;
  v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v13;
  Block = v13;
  if ( v13 )
  {
    `vector constructor iterator'(
      (char *)v13,
      16LL,
      v8,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
LABEL_8:
    v14 = v33;
    goto LABEL_9;
  }
  v11 = 0LL;
  Block = 0LL;
  v14 = -2147024882;
  RoOriginateError(2147942414LL, 0LL);
LABEL_9:
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 96);
    v37 = v15;
    v16 = a2;
    if ( a2 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v37;
      v16 = a2;
    }
    if ( v14 >= 0 && v6 )
    {
      if ( *(_DWORD *)(a1 + 104) )
      {
        do
        {
          v17 = v10 + v16;
          if ( v17 >= v15 )
            break;
          v36[0] = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)v11 + 16 * v10, v36);
          if ( v14 < 0 )
            break;
          ++v10;
          v15 = v37;
          v16 = a2;
        }
        while ( v10 < v6 );
      }
      else
      {
        v18 = v16;
        v19 = v5;
        do
        {
          if ( v18 >= v15 )
            break;
          v20 = *(_QWORD *)(a1 + 112);
          v21 = *(_OWORD *)(v20 + 16LL * v18);
          v14 = 0;
          if ( (unsigned __int8)*(_DWORD *)(v20 + 16LL * v18 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)(v20 + 16LL * v18),
                    v19);
          }
          else
          {
            *v19 = v21;
            if ( (_QWORD)v21 )
              (*(void (**)(void))(*(_QWORD *)v21 + 8LL))();
          }
          if ( v14 < 0 )
            break;
          ++v9;
          ++v18;
          ++v19;
          v15 = v37;
        }
        while ( v9 < a3 );
        v6 = a3;
      }
    }
  }
  if ( v35 )
  {
    v22 = v35 + 1;
    if ( LODWORD(v35->Ptr) == 1 )
      --LODWORD(v22->Ptr);
    else
      ReleaseSRWLockShared(v22);
  }
  v23 = (char *)Block;
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v9 )
    {
      v28 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::ISettingItem>(v5++);
        --v28;
      }
      while ( v28 );
    }
    if ( v9 < v10 )
    {
      v29 = &v23[16 * v9];
      v30 = v10 - v9;
      do
      {
        v31 = *(volatile signed __int32 **)v29;
        if ( v29[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v31);
        }
        else if ( v31 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v29[8] = 0;
        *(_QWORD *)v29 = 0LL;
        v29 += 16;
        --v30;
      }
      while ( v30 );
    }
  }
  else
  {
    if ( v10 )
    {
      v24 = 0;
      if ( v6 )
      {
        v25 = Block;
        v26 = v5;
        v27 = v37;
        do
        {
          if ( v24 + a2 >= v27 )
            break;
          *v26 = 0LL;
          if ( *((_BYTE *)v25 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *v25,
                    v26);
            if ( v14 < 0 )
              goto LABEL_44;
            XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release((volatile signed __int32 *)*v25);
            *((_BYTE *)v25 + 8) = 0;
            *v25 = 0LL;
            v27 = v37;
          }
          else
          {
            *v26 = *v25;
            *v25 = 0LL;
            v14 = 0;
          }
          ++v9;
          ++v24;
          ++v26;
          v25 += 2;
        }
        while ( v24 < a3 );
      }
    }
    *a5 = v9;
  }
  operator delete(v23);
  return (unsigned int)v14;
}
