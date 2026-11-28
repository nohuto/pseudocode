/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180313204
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180313DB8 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AC5E8 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B1508 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803109C4 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803131AC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 (__fastcall *v14)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  int v19; // [rsp+28h] [rbp-18h]
  int v20; // [rsp+2Ch] [rbp-14h]
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v23; // [rsp+68h] [rbp+28h] BYREF
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)a2;
  v18 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v2 + 48);
  v23 = 0LL;
  v19 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  v6 = v5(a2, &v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v23;
    v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v23 + 192LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v6 = v10(v9, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v18);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 412LL;
      goto LABEL_5;
    }
    if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
      && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 80LL))(v23, 1LL) == 2 )
    {
      v13 = *(_QWORD *)a2;
      v24 = 0LL;
      v14 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v13 + 64);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v15 = v14(a2, &v24);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v21, &v24);
        v20 |= 1u;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A5,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    }
    v16 = *((_QWORD *)this + 1);
    v7 = 0;
    if ( v16 != *((_QWORD *)this + 3)
      || (v7 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 this,
                 v16 + 1,
                 v12),
          v7 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      if ( *(_QWORD *)this + 24LL * *((_QWORD *)this + 1) == 24 )
        goto LABEL_19;
      StackEntry::StackEntry(
        (StackEntry *)(*(_QWORD *)this + 24LL * *((_QWORD *)this + 1) - 24),
        (const struct StackEntry *)&v18);
    }
    if ( v7 < 0 )
    {
      v11 = (unsigned int)v7;
      v8 = 428LL;
      goto LABEL_6;
    }
LABEL_19:
    v7 = 0;
    goto LABEL_20;
  }
  v8 = 411LL;
LABEL_5:
  v11 = (unsigned int)v6;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v11);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  StackEntry::~StackEntry((StackEntry *)&v18);
  return (unsigned int)v7;
}
