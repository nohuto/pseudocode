/*
 * XREFs of ?PushZbidToWindow@UwpWindowWrapperBase@@AEAAXW4ZBID@@@Z
 * Callers:
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     ?SetWindowOwner@UwpWindowWrapperBase@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall UwpWindowWrapperBase::PushZbidToWindow(__int64 a1, unsigned int a2)
{
  signed int result; // eax
  __int64 v5; // rdi
  __int64 v6; // rax
  CPrivilegedPresentationOperations *v7; // rcx
  signed int (__fastcall *v8)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int); // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  *(_DWORD *)(a1 + 492) = a2;
  v5 = *(int *)(a1 + 296);
  if ( *(_DWORD *)(a1 + 296) && a2 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 280) + 160LL))(*(_QWORD *)(a1 + 280), &v9);
    v7 = *(CPrivilegedPresentationOperations **)v6;
    v8 = *(signed int (__fastcall **)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int))(**(_QWORD **)v6 + 32LL);
    if ( v8 == CPrivilegedPresentationOperations::SetWindowBand )
    {
      result = CPrivilegedPresentationOperations::SetWindowBand(v7, v5, 0LL, a2);
    }
    else
    {
      result = v8(v7, v5, 0LL, a2);
    }
    if ( v9 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return result;
}
