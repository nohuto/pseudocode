/*
 * XREFs of ?PushWindowVisibility@UwpWindowManagerBridge@@AEAAXPEAUIUwpWindowWrapperInternal@@_N@Z
 * Callers:
 *     _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callees:
 *     ?GetWindowId@UwpWindowWrapperBase@@UEAAIXZ
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall UwpWindowManagerBridge::PushWindowVisibility(
        UwpWindowManagerBridge *this,
        struct IUwpWindowWrapperInternal *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v6)(UwpWindowWrapperBase *); // rax
  unsigned int WindowId; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, __int64 *); // r14
  int v15; // eax
  Windows::Internal::ApplicationModel::WindowManagement *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD, __int64 *); // rdi
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v25; // [rsp+78h] [rbp+38h] BYREF
  __int64 v26; // [rsp+88h] [rbp+48h] BYREF

  v3 = a3;
  v6 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)a2 + 256LL);
  if ( v6 == UwpWindowWrapperBase::GetWindowId )
  {
    WindowId = UwpWindowWrapperBase::GetWindowId(a2);
  }
  else
  {
    WindowId = v6(a2);
  }
  v25 = WindowId;
  if ( !WindowId )
  {
    v8 = *(_QWORD *)a2;
    v26 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, __int64 *))(v8 + 248))(a2, &v26);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        366LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v9,
        v23);
    }
    v10 = v26;
    if ( v26 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 80LL))(v26, &v25);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          370LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v22,
          v23);
      }
      v10 = v26;
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  if ( v25 )
  {
    v11 = 0LL;
    v26 = 0LL;
    v12 = v3;
    v13 = *((_QWORD *)this + 21);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v11 = v26;
    }
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v13 + 136LL);
    v26 = 0LL;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v15 = v14(v13, v25, v12, &v26);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        378LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v15,
        v23);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v16)
      || (*(unsigned int (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 224LL))(a2) == 1 )
    {
      v17 = v26;
      v26 = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = *((_QWORD *)this + 6);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v18 + 224LL);
      v20 = v26;
      v26 = 0LL;
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v19(v18, v25, v12, &v26);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          386LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v21,
          v23);
      }
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
}
