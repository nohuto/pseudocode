/*
 * XREFs of ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<IInspectable>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        RTL_SRWLOCK *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  void *v5; // rdx
  void *v6; // rbx
  PVOID Ptr; // rcx
  __int64 v8; // rcx
  void (*v10)(void); // rax
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp+10h] BYREF
  void *v14; // [rsp+40h] [rbp+20h] BYREF

  v13 = 0LL;
  v3 = (**a1)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v13);
  v4 = v13;
  if ( v3 < 0 )
  {
    if ( !v13 )
    {
      return (unsigned int)v3;
    }
    v13 = 0LL;
    v10 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
LABEL_14:
    v10();
    return (unsigned int)v3;
  }
  v14 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v13 + 24LL))(v13, &v14);
  if ( v3 < 0 )
  {
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v13;
    if ( !v13 )
    {
      return (unsigned int)v3;
    }
    v13 = 0LL;
    v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    goto LABEL_14;
  }
  v5 = v14;
  v6 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
    v5 = v14;
  }
  Ptr = a2->Ptr;
  a2->Ptr = v6;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    v5 = v14;
  }
  if ( v5 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
