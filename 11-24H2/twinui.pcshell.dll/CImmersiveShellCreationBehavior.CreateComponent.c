/*
 * XREFs of ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CreateComponent(
        CImmersiveShellCreationBehavior *this,
        unsigned int a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rdi
  _UNKNOWN **v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rax
  ImmersiveShellComponentCreator *v11; // r10
  const struct _GUID *v12; // rdx
  __int64 (__fastcall *v13)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **); // rax
  int Component; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v6 = a2;
  if ( !*((_DWORD *)this + 8) )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)this + 8, GetCurrentThreadId(), 0);
  }
  if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
  {
    v15 = -2147417842;
    v16 = 936LL;
    goto LABEL_12;
  }
  if ( (unsigned int)v6 >= 0x95 )
  {
    v15 = -2147483637;
    v16 = 937LL;
    goto LABEL_12;
  }
  v8 = &off_18076F5E0 + 4 * v6;
  v9 = *((_DWORD *)v8 + 2);
  if ( (v9 & 4) != 0 )
  {
    v10 = 40LL;
  }
  else if ( (v9 & 2) != 0 )
  {
    v10 = 48LL;
  }
  else
  {
    v10 = (-(__int64)((v9 & 8) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 64;
  }
  v11 = *(ImmersiveShellComponentCreator **)((char *)this + v10);
  v12 = (const struct _GUID *)*v8;
  v13 = *(__int64 (__fastcall **)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v11 + 24LL);
  if ( v13 == ImmersiveShellComponentCreator::CreateComponent )
  {
    Component = ImmersiveShellComponentCreator::CreateComponent(v11, v12, a3, a4);
  }
  else
  {
    Component = v13(v11, v12, a3, a4);
  }
  v15 = Component;
  if ( Component < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      920LL,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)Component);
    v16 = 938LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)v15);
    return v15;
  }
  return 0LL;
}
