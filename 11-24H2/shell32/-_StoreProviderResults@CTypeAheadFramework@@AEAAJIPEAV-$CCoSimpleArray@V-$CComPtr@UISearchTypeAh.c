/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x1805296CC
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x1805275A0 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x18052C62C (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_StoreProviderResults(void *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // r14d
  unsigned int v8; // esi
  const struct _GUID *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void **v12; // rdx
  void *v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+38h] BYREF
  struct ITextTypeAheadResult *v16; // [rsp+70h] [rbp+40h] BYREF

  v14 = a1;
  v15 = 0;
  if ( a3[1] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v15);
    if ( v6 >= 0 )
    {
      v7 = v15;
      v8 = 0;
      if ( v15 >= 0x19 )
      {
        v7 = 25;
      }
      else if ( !v15 )
      {
        return (unsigned int)v6;
      }
      do
      {
        if ( v6 < 0 )
          break;
        v16 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ITextTypeAheadResult **))(*(_QWORD *)a4 + 32LL))(
               a4,
               v8,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v16);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v6 = CRichTypeAheadResult::s_CreateInstance(v16, v9, &v14);
          if ( v6 >= 0 )
          {
            v6 = 0;
            v10 = a3[1];
            if ( v10 != a3[3]
              || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)a3,
                         v10 + 1),
                  v6 >= 0) )
            {
              v11 = a3[1];
              a3[1] = v11 + 1;
              v12 = (void **)(*a3 + 8 * v11);
              if ( v12 )
              {
                *v12 = v14;
                if ( v14 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
        ++v8;
      }
      while ( v8 < v7 );
    }
  }
  return (unsigned int)v6;
}
