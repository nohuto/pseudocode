/*
 * XREFs of ?_EraseAll@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAI@Z
 * Callers:
 *     ??1?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@MEAA@XZ
 *     ?Clear@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::_EraseAll(
        __int64 a1,
        volatile signed __int32 ***a2,
        _DWORD *a3)
{
  volatile signed __int32 **v3; // rdi
  __int64 v4; // rax
  volatile signed __int32 **v5; // rbx
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rcx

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
        v7 = *v5;
        if ( *((_BYTE *)v5 + 8) )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v7);
        }
        else if ( v7 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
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
