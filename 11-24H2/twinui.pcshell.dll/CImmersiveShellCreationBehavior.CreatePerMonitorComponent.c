/*
 * XREFs of ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CreatePerMonitorComponent(
        CImmersiveShellCreationBehavior *this,
        int a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  __int64 v6; // rbx
  int v9; // eax
  unsigned int v10; // edi
  GUID **v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rax
  ImmersiveShellComponentCreator *v14; // r10
  const struct _GUID *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  GUID **v20; // rcx
  int v21; // eax
  unsigned __int64 v22; // rax
  ImmersiveShellComponentCreator *v23; // r10
  const struct _GUID *v24; // rdx
  int Component; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a3;
  *a5 = 0LL;
  v9 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      971LL,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( !a2 )
  {
    if ( (unsigned int)v6 < 2 )
    {
      v20 = &(&off_180940F30)[4 * v6];
      v21 = *((_DWORD *)v20 + 2);
      if ( (v21 & 4) != 0 )
      {
        v22 = 40LL;
      }
      else if ( (v21 & 2) != 0 )
      {
        v22 = 48LL;
      }
      else
      {
        v22 = (-(__int64)((v21 & 8) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 64;
      }
      v23 = *(ImmersiveShellComponentCreator **)((char *)this + v22);
      v24 = *v20;
      if ( *(__int64 (__fastcall **)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v23 + 24LL) == ImmersiveShellComponentCreator::CreateComponent )
      {
        Component = ImmersiveShellComponentCreator::CreateComponent(v23, v24, a4, a5);
      }
      else
      {
        Component = (*(__int64 (__fastcall **)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v23 + 24LL))(
                      v23,
                      v24,
                      a4,
                      a5);
      }
      v17 = Component;
      if ( Component < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          920LL,
          (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
          (const char *)(unsigned int)Component);
        v18 = 980LL;
        goto LABEL_11;
      }
      return 0LL;
    }
    v18 = 979LL;
LABEL_27:
    v17 = -2147483637;
    goto LABEL_11;
  }
  if ( (unsigned int)v6 >= 9 )
  {
    v18 = 974LL;
    goto LABEL_27;
  }
  v11 = &(&off_180940A60)[4 * (unsigned int)v6];
  v12 = *((_DWORD *)v11 + 2);
  if ( (v12 & 4) != 0 )
  {
    v13 = 40LL;
  }
  else if ( (v12 & 2) != 0 )
  {
    v13 = 48LL;
  }
  else
  {
    v13 = (-(__int64)((v12 & 8) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 64;
  }
  v14 = *(ImmersiveShellComponentCreator **)((char *)this + v13);
  v15 = *v11;
  if ( *(__int64 (__fastcall **)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v14 + 24LL) == ImmersiveShellComponentCreator::CreateComponent )
  {
    v16 = ImmersiveShellComponentCreator::CreateComponent(v14, v15, a4, a5);
  }
  else
  {
    v16 = (*(__int64 (__fastcall **)(ImmersiveShellComponentCreator *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v14 + 24LL))(
            v14,
            v15,
            a4,
            a5);
  }
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      920LL,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v16);
    v18 = 975LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)v17);
    return v17;
  }
  return 0LL;
}
