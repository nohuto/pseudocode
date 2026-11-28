/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802448A8
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180239430 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x18023E0D8 (--$_Emplace_reallocate@AEBI@-$vector@IV-$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023F044 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$les.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(RTL_SRWLOCK *a1, unsigned __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int i; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r8
  _BYTE *v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  _BYTE v15[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = a2;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v17, a1 + 5);
  v5 = a1 + 6;
  try
  {
    v6 = *(_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::_Try_emplace<HWND__ * const &,>(
                      &a1[6].Ptr,
                      (__int64)v15,
                      &v18);
    v7 = *(_QWORD *)(v6 + 40);
    if ( v7 != *(_QWORD *)(v6 + 48) )
      *(_QWORD *)(v6 + 48) = v7;
    for ( i = 0; i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a3[1] - *a3) >> 3); ++i )
    {
      v9 = std::map<HWND__ *,std::vector<unsigned int>>::_Try_emplace<HWND__ * const &,>(v5, (__int64)v15, &v18);
      v10 = *(_QWORD *)v9 + 40LL;
      v11 = (_DWORD *)(*a3 + 168LL * i);
      v12 = *(_BYTE **)(*(_QWORD *)v9 + 48LL);
      if ( v12 == *(_BYTE **)(*(_QWORD *)v9 + 56LL) )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(v10, v12, v11);
      }
      else
      {
        *(_DWORD *)v12 = *v11;
        *(_QWORD *)(v10 + 8) += 4LL;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x674,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v13);
  }
  return result;
}
