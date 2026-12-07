/*
 * XREFs of ?GetCaptureWindowExclusionList@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_BUILDCAPTUREWINDOWVISUALEXCLUSIONLIST@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAPEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@YAPEAPEBVCDWMDisplay@@QEAPEBV1@0PEAPEBV1@AEAV?$allocator@PEBVCDWMDisplay@@@0@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ULongLongMult
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::GetCaptureWindowExclusionList(void *a1, __int64 a2, __int64 a3)
{
  void *v5; // rbx
  HANDLE CurrentProcess; // rax
  NTSTATUS v7; // eax
  ULONGLONG v8; // rdx
  unsigned int v9; // ebx
  _BYTE *v11; // rcx
  _BYTE *v12; // rsi
  unsigned __int64 v13; // r15
  __int64 v14; // rsi
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v16; // rdx
  char *v17; // rbx
  _QWORD *v18; // rbx
  __int64 v19; // rsi
  ULONGLONG v20; // rcx
  ULONGLONG *v21; // rdx
  HANDLE v22; // rax
  PVOID v23; // rbx
  HANDLE v24; // rax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-20h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-18h] BYREF
  PVOID *p_BaseAddress; // [rsp+60h] [rbp-10h]
  char v28; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID BaseAddress; // [rsp+A0h] [rbp+30h] BYREF
  void *v31; // [rsp+A8h] [rbp+38h] BYREF
  ULONGLONG pullResult; // [rsp+B8h] [rbp+48h] BYREF

  BaseAddress = a1;
  v31 = *(void **)(a2 + 12);
  v5 = v31;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  BaseAddress = 0LL;
  CurrentProcess = GetCurrentProcess();
  v7 = NtMapViewOfSection(v5, CurrentProcess, &BaseAddress, 0LL, 0LL, &SectionOffset, &ViewSize, ViewUnmap, 0, 2u);
  if ( v7 >= 0 )
  {
    p_BaseAddress = &BaseAddress;
    v28 = 1;
    pullResult = 0LL;
    if ( ULongLongMult(*(unsigned int *)(a2 + 20), v8, &pullResult) < 0 || ViewSize < pullResult )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8986LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)0x80070057LL);
      v23 = BaseAddress;
      if ( BaseAddress )
      {
        v24 = GetCurrentProcess();
        NtUnmapViewOfSection(v24, v23);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
      return 2147942487LL;
    }
    else
    {
      v11 = *(_BYTE **)a3;
      v12 = *(_BYTE **)(a3 + 8);
      if ( *(_BYTE **)a3 != v12 )
      {
        *(_QWORD *)(a3 + 8) = v11;
        v12 = v11;
      }
      v13 = *(unsigned int *)(a2 + 20);
      if ( v13 > (__int64)(*(_QWORD *)(a3 + 16) - (_QWORD)v11) >> 3 )
      {
        v14 = (v12 - v11) >> 3;
        size_of = std::_Get_size_of_n<8>((unsigned int)v13);
        v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v16);
        std::_Uninitialized_move<CDWMDisplay const * *>(*(void **)a3, *(_QWORD *)(a3 + 8), v17);
        std::vector<HWND__ *>::_Change_array(a3, (__int64)v17, v14, (unsigned int)v13);
      }
      v18 = BaseAddress;
      v19 = 0LL;
      if ( *(_DWORD *)(a2 + 20) )
      {
        do
        {
          v20 = v18[v19];
          pullResult = v20;
          v21 = *(ULONGLONG **)(a3 + 8);
          if ( v21 == *(ULONGLONG **)(a3 + 16) )
          {
            std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(a3, (__int64)v21, &pullResult);
          }
          else
          {
            *v21 = v20;
            *(_QWORD *)(a3 + 8) += 8LL;
          }
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < *(_DWORD *)(a2 + 20) );
        v18 = BaseAddress;
      }
      if ( v18 )
      {
        v22 = GetCurrentProcess();
        NtUnmapViewOfSection(v22, v18);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
      return 0LL;
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x230C,
           (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
           (const char *)(unsigned int)v7);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
    return v9;
  }
}
