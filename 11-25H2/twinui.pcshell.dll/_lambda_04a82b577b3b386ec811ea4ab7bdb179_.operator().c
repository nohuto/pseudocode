/*
 * XREFs of _lambda_04a82b577b3b386ec811ea4ab7bdb179_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46f447173730af1e316e4d8e7839b9be___::Run
 * Callees:
 *     ?SetPreferredAspectRatioHint@CApplicationFrameWrapper@@UEAAJPEAUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_04a82b577b3b386ec811ea4ab7bdb179_::operator()(_QWORD *a1)
{
  __int64 v1; // rax
  bool v2; // dl
  CApplicationFrameWrapper *v3; // rcx
  struct tagSIZE *v4; // rdx
  __int64 (__fastcall *v5)(CApplicationFrameWrapper *, struct tagSIZE *); // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  v2 = 0;
  v7 = v1;
  if ( (int)v1 > 0 )
  {
    v2 = SHIDWORD(v1) > 0;
  }
  v3 = *(CApplicationFrameWrapper **)(*a1 + 120LL);
  v4 = (struct tagSIZE *)((unsigned __int64)&v7 & -(__int64)v2);
  v5 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, struct tagSIZE *))(*(_QWORD *)v3 + 200LL);
  if ( v5 == CApplicationFrameWrapper::SetPreferredAspectRatioHint )
  {
    return CApplicationFrameWrapper::SetPreferredAspectRatioHint(v3, v4);
  }
  else
  {
    return v5(v3, v4);
  }
}
