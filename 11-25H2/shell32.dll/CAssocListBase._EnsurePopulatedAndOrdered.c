/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  int v2; // edi
  __int64 v3; // r12
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // edx
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+40h] [rbp-20h] BYREF
  char v20; // [rsp+44h] [rbp-1Ch]
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    *((_BYTE *)this + 64) = 1;
    v22 = 0;
    v3 = (*(__int64 (__fastcall **)(CAssocListBase *, unsigned int *))(*(_QWORD *)this + 56LL))(this, &v22);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
           &v15,
           v22,
           v4);
    v6 = 0LL;
    v7 = v16;
    while ( v2 >= 0 )
    {
      if ( v6 >= v22 )
      {
        break;
      }
      v21 = 0LL;
      v8 = *(_DWORD *)(v3 + 4 * v6);
      v19 = v8;
      v20 = 0;
      v9 = 0LL;
      v10 = 0LL;
      while ( v9 < *((_QWORD *)this + 5) )
      {
        v11 = *((_QWORD *)this + 4);
        if ( *(_DWORD *)(v10 + v11) == v8 )
        {
          v20 = 1;
          v12 = 16 * v9;
          v13 = *(_QWORD *)(v11 + 16 * v9 + 8);
          *(_QWORD *)(v11 + 16 * v9 + 8) = 0LL;
          v21 = v13;
          if ( v9 < *((_QWORD *)this + 5) )
          {
            CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v12 + *((_QWORD *)this + 4)));
            v5 = *((_QWORD *)this + 5);
            if ( v9 != v5 - 1 )
            {
              memmove_0(
                (void *)(v12 + *((_QWORD *)this + 4)),
                (const void *)(v12 + *((_QWORD *)this + 4) + 16),
                16 * (v5 - v9) - 16);
            }
            --*((_QWORD *)this + 5);
          }
          break;
        }
        ++v9;
        v10 += 16LL;
      }
      v2 = 0;
      if ( v7 == v18 )
      {
        v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
               &v15,
               v7 + 1,
               v5);
        v7 = v16;
        if ( v2 < 0 )
        {
          continue;
        }
      }
      v16 = ++v7;
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
        &v15,
        v7 - 1,
        (__int64)&v19);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      ++v6;
    }
    *((_DWORD *)this + 17) = v2;
    if ( v2 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
      *((_QWORD *)this + 4) = v15;
      *((_QWORD *)this + 6) = v17;
      *((_QWORD *)this + 5) = v7;
      *((_QWORD *)this + 7) = v18;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v18 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v15);
  }
  return (unsigned int)v2;
}
