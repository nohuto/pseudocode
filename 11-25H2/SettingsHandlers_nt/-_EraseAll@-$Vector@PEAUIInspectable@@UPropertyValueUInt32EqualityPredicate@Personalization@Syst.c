/*
 * XREFs of ?_EraseAll@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAI@Z @ 0x18005715C
 * Callers:
 *     ??1?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@MEAA@XZ @ 0x180185BC0 (--1-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettin.c)
 *     ?Clear@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180186AE0 (-Clear@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSe.c)
 * Callees:
 *     ??1ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@AEAA@XZ @ 0x18005C958 (--1ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::_EraseAll(
        __int64 a1,
        volatile signed __int32 ***a2,
        _DWORD *a3)
{
  volatile signed __int32 **v3; // rdi
  __int64 v4; // rax
  volatile signed __int32 **v5; // rbx
  __int64 v6; // rbp
  volatile signed __int32 *v7; // rsi

  v3 = *(volatile signed __int32 ***)(a1 + 112);
  v4 = *(unsigned int *)(a1 + 96);
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  ++*(_DWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
  {
    *a2 = v3;
    *a3 = v4;
  }
  else if ( v3 )
  {
    if ( (_DWORD)v4 )
    {
      v5 = v3;
      v6 = v4;
      do
      {
        if ( *((_BYTE *)v5 + 8) )
        {
          v7 = *v5;
          if ( _InterlockedExchangeAdd(*v5, 0xFFFFFFFF) == 1 )
          {
            if ( v7 )
            {
              XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::~ReferencedGitCookie(v7);
              operator delete((void *)v7);
            }
          }
        }
        else if ( *v5 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v5 + 16LL))(*v5);
        }
        *((_BYTE *)v5 + 8) = 0;
        *v5 = 0LL;
        v5 += 2;
        --v6;
      }
      while ( v6 );
    }
    free(v3);
  }
}
