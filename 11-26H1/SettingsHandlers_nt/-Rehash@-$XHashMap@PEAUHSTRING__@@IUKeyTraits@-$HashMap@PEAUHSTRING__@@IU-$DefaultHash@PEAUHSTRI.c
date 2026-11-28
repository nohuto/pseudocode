/*
 * XREFs of ?Rehash@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI@Z @ 0x1800BA2F0
 * Callers:
 *     ?FreeNode@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAJPEAVCNode@12@@Z @ 0x1800B8290 (-FreeNode@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHST.c)
 *     ?NewNode@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAJAEBQEAUHSTRING__@@IIPEAPEAVCNode@12@@Z @ 0x1800B9DB4 (-NewNode@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTR.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111E0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitHashTable@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI_NPEA_N@Z @ 0x1800B90F8 (-InitHashTable@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PE.c)
 *     ?PickSize@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEBAI_K@Z @ 0x1800B9EDC (-PickSize@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHST.c)
 *     ?UpdateRehashThresholds@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAXXZ @ 0x1800BAC50 (-UpdateRehashThresholds@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$Defau.c)
 */

__int64 __fastcall XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::Rehash(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  void **v5; // r14
  int inited; // eax
  size_t v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r15
  unsigned int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  char v16; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( !a2 )
    v3 = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::PickSize(
           a1,
           *(_QWORD *)(a1 + 16));
  if ( v3 == *(_DWORD *)(a1 + 24) )
    return 0LL;
  v5 = (void **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v8 = 8LL * v3;
    if ( !is_mul_ok(v3, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( !v9 )
      return 2147942414LL;
    if ( v3 > 0x1FFFFFFF )
      return 2147549183LL;
    memset_0(v9, 0, 8LL * v3);
    v11 = 0;
    if ( *(_DWORD *)(a1 + 24) )
    {
      do
      {
        v12 = *((_QWORD *)*v5 + v11);
        if ( v12 )
        {
          do
          {
            v13 = *(_QWORD *)(v12 + 16);
            v14 = *(_DWORD *)(v12 + 24) % v3;
            *(_QWORD *)(v12 + 16) = v10[v14];
            v10[(unsigned int)v14] = v12;
            v12 = v13;
          }
          while ( v13 );
        }
        ++v11;
      }
      while ( v11 < *(_DWORD *)(a1 + 24) );
      v15 = (_QWORD *)(a1 + 8);
    }
    else
    {
      v15 = (_QWORD *)(a1 + 8);
    }
    operator delete(*v5);
    *v15 = v10;
    *(_DWORD *)(a1 + 24) = v3;
    XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::UpdateRehashThresholds(a1);
    return 0LL;
  }
  v16 = 0;
  inited = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::InitHashTable(
             a1,
             v3,
             0,
             &v16);
  if ( inited < 0 )
    return (unsigned int)inited;
  return v2;
}
