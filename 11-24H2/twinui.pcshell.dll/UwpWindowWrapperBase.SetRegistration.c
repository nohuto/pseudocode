/*
 * XREFs of ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetExperienceIdPersistenceIndex@@YA_KPEBG@Z
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z
 *     ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::SetRegistration(__int64 a1, _QWORD *a2, int a3)
{
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  char v10; // si
  int v11; // edx
  __int16 v12; // cx
  std::_Ref_count_base *v13; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 ExperienceIdPersistenceIndex; // rax
  _QWORD *v16; // rax
  int v17; // eax
  int v18; // ebx
  _QWORD *v19; // rax
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v22; // [rsp+50h] [rbp+8h] BYREF
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF
  __int64 v24; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v22 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 264) + 224LL))(*(_QWORD *)(a1 + 264));
  v7 = a2[1];
  if ( v7 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  v8 = a2[1];
  *(_QWORD *)(a1 + 320) = *a2;
  v9 = *(std::_Ref_count_base **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = v8;
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  *(_DWORD *)(a1 + 340) = *(_DWORD *)(*(_QWORD *)(a1 + 320) + 16LL);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v22 = 0;
    if ( a3 == 1 )
    {
      v16 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 264) + 152LL))(
                        *(_QWORD *)(a1 + 264),
                        &v23);
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)*v16 + 72LL))(
              *v16,
              *(_QWORD *)(a1 + 96),
              &v22);
      if ( v17 >= 0 )
      {
        v6 = 1;
        if ( v22 )
        {
          v10 = 1;
          goto LABEL_8;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1932LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v17);
        v6 = 1;
      }
    }
    v10 = 0;
LABEL_8:
    if ( (v6 & 1) != 0 )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    }
    if ( v10 )
    {
      v18 = *(_DWORD *)(a1 + 452);
      if ( v22 != *(_DWORD *)(a1 + 448) )
      {
        *(_DWORD *)(a1 + 448) = v22;
        UwpWindowWrapperBase::PushDesiredNavigationLevelToDerivedClass((UwpWindowWrapperBase *)(a1 - 16));
      }
      if ( v18 == *(_DWORD *)(a1 + 452) )
      {
        v19 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 264) + 152LL))(
                          *(_QWORD *)(a1 + 264),
                          &v24);
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v19 + 64LL))(
                *v19,
                *(unsigned int *)(a1 + 336),
                *(unsigned int *)(a1 + 452));
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1953LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)(unsigned int)v20);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      }
      if ( (unsigned int)(v22 - 4) <= 1 )
      {
        UwpWindowReadyState::VisibilityChanged(a1 + 344, 0, 1);
        UwpWindowReadyState::VisibilityChanged(a1 + 344, 1, 1);
      }
    }
  }
  v11 = *(_DWORD *)(a1 + 340);
  v12 = 4;
  if ( (v11 & 4) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 4) <= 1 )
    {
      v12 = 8;
    }
    *(_WORD *)(a1 + 236) = v12 | *(_WORD *)(a1 + 236) & 0xFFF1 | 1;
  }
  if ( (v11 & 8) == 0 )
  {
    *(_WORD *)(a1 + 236) = *(_WORD *)(a1 + 236) & 0xFFCE | 0x21;
  }
  if ( WindowsIsStringEmpty(**(HSTRING **)(a1 + 320)) )
  {
    if ( !WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(a1 + 320) + 8LL)) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 320) + 8LL), 0LL);
      ExperienceIdPersistenceIndex = GetExperienceIdPersistenceIndex(StringRawBuffer);
      if ( ExperienceIdPersistenceIndex )
      {
        LightweightPropertySet::SetProperty(
          (LightweightPropertySet *)(a1 + 184),
          L"ExperienceId",
          ExperienceIdPersistenceIndex,
          (HWND)*(int *)(a1 + 280));
      }
    }
  }
  v13 = (std::_Ref_count_base *)a2[1];
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
}
