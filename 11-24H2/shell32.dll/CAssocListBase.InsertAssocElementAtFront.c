/*
 * XREFs of ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::InsertAssocElementAtFront(CAssocListBase *this, struct IAssociationElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 v9; // r8
  int v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\assoclistt.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v15[1] = 1;
  v16 = 0LL;
  v15[0] = -1;
  v7 = 1LL;
  v8 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v16);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 59LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\assoclistt.h",
      (const char *)v11);
    goto LABEL_16;
  }
  v10 = 0;
  v13 = *((_QWORD *)this + 3);
  if ( v13 )
  {
    v7 = v13 + 1;
  }
  if ( v7 <= *((_QWORD *)this + 5)
    || (v10 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                (_QWORD *)this + 2,
                v7,
                v9),
        v10 >= 0) )
  {
    v14 = *((_QWORD *)this + 3);
    if ( v14 )
    {
      memmove_0((void *)(*((_QWORD *)this + 2) + 16LL), *((const void **)this + 2), 16 * v14);
    }
    *((_QWORD *)this + 3) = v7;
  }
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 60LL;
    goto LABEL_15;
  }
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
    (_QWORD *)this + 2,
    0LL,
    (__int64)v15);
  v10 = 0;
LABEL_16:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
  return (unsigned int)v10;
}
