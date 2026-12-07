/*
 * XREFs of ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z
 * Callers:
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CSimpleUICommand *__fastcall CSimpleUICommand::CSimpleUICommand(
        CSimpleUICommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r9d

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v5 = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v5 + 16) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  *(_QWORD *)(v5 + 24) = v6;
  *(_DWORD *)(v5 + 48) = v7;
  *(_DWORD *)(v5 + 52) = 1;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 40));
  if ( v4 )
  {
    *(_QWORD *)(v5 + 32) = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return this;
}
