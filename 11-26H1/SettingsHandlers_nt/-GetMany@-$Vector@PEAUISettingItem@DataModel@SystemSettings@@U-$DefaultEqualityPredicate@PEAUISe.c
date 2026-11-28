/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x180036A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111E0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18001E030 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x180026474 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1800266F4 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040B64 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180041858 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180041FD0 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  _QWORD *v5; // r15
  unsigned int v8; // esi
  unsigned int v9; // r14d
  unsigned __int64 v10; // rbx
  char *v11; // r12
  size_t v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int128 v20; // xmm1
  RTL_SRWLOCK *v21; // rcx
  unsigned int v22; // r12d
  char *v23; // rbx
  __int64 v24; // rbx
  __int64 *v25; // rbp
  char *v26; // rbx
  __int64 v27; // rsi
  void *v28; // rcx
  char *Block; // [rsp+20h] [rbp-68h]
  RTL_SRWLOCK *v31; // [rsp+28h] [rbp-60h] BYREF
  __m128i v32[5]; // [rsp+30h] [rbp-58h] BYREF
  int v33; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+98h] [rbp+10h]
  unsigned int v35; // [rsp+A0h] [rbp+18h]
  _QWORD *v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v34 = a2;
  v5 = a4;
  v8 = 0;
  v9 = 0;
  v35 = 0;
  v33 = 0;
  v10 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  Block = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v31, a1 + 128, &v33);
  if ( !*(_DWORD *)(a1 + 104) )
    goto LABEL_8;
  v12 = 16 * v10;
  if ( !is_mul_ok(v10, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v13;
  Block = v13;
  if ( v13 )
  {
    `vector constructor iterator'(
      v13,
      16LL,
      v10,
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
    v35 = v15;
    v16 = v34;
    if ( v34 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v35;
      v16 = v34;
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 104) )
      {
        do
        {
          v17 = v9 + v16;
          if ( v17 >= v15 )
            break;
          v32[0] = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11[16 * v9], v32);
          if ( v14 < 0 )
            break;
          ++v9;
          v15 = v35;
          v16 = v34;
        }
        while ( v9 < a3 );
      }
      else
      {
        v18 = v16;
        do
        {
          if ( v18 >= v15 )
            break;
          v19 = *(_QWORD *)(a1 + 112);
          v20 = *(_OWORD *)(v19 + 16LL * v18);
          v14 = 0;
          if ( (unsigned __int8)*(_DWORD *)(v19 + 16LL * v18 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)(v19 + 16LL * v18),
                    v5);
          }
          else
          {
            *v5 = v20;
            if ( (_QWORD)v20 )
              (*(void (**)(void))(*(_QWORD *)v20 + 8LL))();
          }
          if ( v14 < 0 )
            break;
          ++v8;
          ++v18;
          ++v5;
          v15 = v35;
        }
        while ( v8 < a3 );
        v5 = v36;
      }
    }
  }
  if ( v31 )
  {
    v21 = v31 + 1;
    if ( LODWORD(v31->Ptr) == 1 )
      --LODWORD(v21->Ptr);
    else
      ReleaseSRWLockShared(v21);
  }
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v8 )
    {
      v24 = v8;
      v25 = v36;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v25++);
        --v24;
      }
      while ( v24 );
    }
    if ( v8 < v9 )
    {
      v26 = &Block[16 * v8];
      v27 = v9 - v8;
      do
      {
        v28 = *(void **)v26;
        if ( v26[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v28);
        }
        else if ( v28 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v26[8] = 0;
        *(_QWORD *)v26 = 0LL;
        v26 += 16;
        --v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( v9 )
    {
      v22 = 0;
      if ( a3 )
      {
        v23 = Block;
        do
        {
          if ( v22 + v34 >= v35 )
            break;
          *v5 = 0LL;
          if ( v23[8] )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v5);
            if ( v14 < 0 )
              goto LABEL_44;
            XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(void **)v23);
            v23[8] = 0;
          }
          else
          {
            *v5 = *(_QWORD *)v23;
            v14 = 0;
          }
          *(_QWORD *)v23 = 0LL;
          ++v8;
          ++v22;
          ++v5;
          v23 += 16;
        }
        while ( v22 < a3 );
      }
    }
    *a5 = v8;
  }
  operator delete(Block);
  return (unsigned int)v14;
}
