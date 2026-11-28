/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801BC140
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A6F38 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BA6BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x18010D9C8 (--$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLi.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801AF370 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801BCDF0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        DirectUI::DuiPVLTrigger *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  DirectUI::DuiPVLTrigger *v8; // r13
  unsigned __int64 v9; // rbx
  void *v11; // r12
  size_t v12; // rax
  void *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  DirectUI::DuiPVLTrigger *v19; // r15
  __int64 v20; // rax
  __int128 v21; // xmm1
  RTL_SRWLOCK *v22; // rcx
  char *v23; // rbp
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  _QWORD *v26; // rbx
  DirectUI::DuiPVLTrigger *v27; // r15
  __int64 v28; // rbx
  char *v29; // rbx
  __int64 v30; // rsi
  volatile signed __int32 *v31; // rcx
  int v33; // [rsp+20h] [rbp-68h] BYREF
  void *Block; // [rsp+28h] [rbp-60h]
  RTL_SRWLOCK *v35; // [rsp+30h] [rbp-58h] BYREF
  __m128i v36[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v37; // [rsp+90h] [rbp+8h]

  v5 = 0;
  v6 = a3;
  v37 = 0;
  v7 = 0;
  v33 = 0;
  v8 = a4;
  v9 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  Block = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(&v35, (RTL_SRWLOCK *)(a1 + 128), &v33);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v12 = 16 * v9;
    if ( !is_mul_ok(v9, 0x10uLL) )
      v12 = -1LL;
    v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    Block = v13;
    v11 = v13;
    if ( !v13 )
    {
      v11 = 0LL;
      v14 = -2147024882;
      Block = 0LL;
      RoOriginateError(2147942414LL, 0LL);
      goto LABEL_9;
    }
    `vector constructor iterator'(
      (char *)v13,
      16LL,
      v9,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  v14 = v33;
LABEL_9:
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 96);
    v16 = a2;
    v37 = v15;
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
          v17 = v7 + v16;
          if ( v17 >= v15 )
            break;
          v36[0] = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
                  (__int64)v11 + 16 * v7,
                  v36);
          if ( v14 < 0 )
            break;
          v15 = v37;
          ++v7;
          v16 = a2;
        }
        while ( v7 < v6 );
        goto LABEL_27;
      }
      v18 = v16;
      v19 = v8;
      while ( 1 )
      {
        if ( v18 >= v15 )
        {
LABEL_26:
          v6 = a3;
          goto LABEL_27;
        }
        v20 = *(_QWORD *)(a1 + 112);
        v14 = 0;
        v21 = *(_OWORD *)(v20 + 16LL * v18);
        if ( (unsigned __int8)*(_DWORD *)(v20 + 16LL * v18 + 8) )
          break;
        *(_QWORD *)v19 = v21;
        if ( !(_QWORD)v21 )
          goto LABEL_24;
        (*(void (**)(void))(*(_QWORD *)v21 + 8LL))();
LABEL_25:
        v15 = v37;
        ++v5;
        ++v18;
        v19 = (DirectUI::DuiPVLTrigger *)((char *)v19 + 8);
        if ( v5 >= a3 )
          goto LABEL_26;
      }
      v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
              *(_QWORD *)(v20 + 16LL * v18),
              v19);
LABEL_24:
      if ( v14 < 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
  }
LABEL_27:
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
    if ( v5 )
    {
      v28 = v5;
      do
      {
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger(v8);
        v8 = (DirectUI::DuiPVLTrigger *)((char *)v8 + 8);
        --v28;
      }
      while ( v28 );
    }
    if ( v5 < v7 )
    {
      v29 = &v23[16 * v5];
      v30 = v7 - v5;
      do
      {
        v31 = *(volatile signed __int32 **)v29;
        if ( v29[8] )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v31);
        }
        else if ( v31 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        }
        *(_QWORD *)v29 = 0LL;
        v29[8] = 0;
        v29 += 16;
        --v30;
      }
      while ( v30 );
    }
  }
  else
  {
    if ( v7 )
    {
      v24 = 0;
      if ( v6 )
      {
        v25 = v37;
        v26 = Block;
        v27 = v8;
        do
        {
          if ( v24 + a2 >= v25 )
            break;
          *(_QWORD *)v27 = 0LL;
          if ( *((_BYTE *)v26 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *v26,
                    v27);
            if ( v14 < 0 )
              goto LABEL_44;
            XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((volatile signed __int32 *)*v26);
            *v26 = 0LL;
            v25 = v37;
            *((_BYTE *)v26 + 8) = 0;
          }
          else
          {
            *(_QWORD *)v27 = *v26;
            *v26 = 0LL;
            v14 = 0;
          }
          ++v5;
          ++v24;
          v27 = (DirectUI::DuiPVLTrigger *)((char *)v27 + 8);
          v26 += 2;
        }
        while ( v24 < a3 );
      }
    }
    *a5 = v5;
  }
  operator delete(v23);
  return (unsigned int)v14;
}
