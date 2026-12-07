/*
 * XREFs of _lambda_c74fe2e6a5148d0228f6e42aa2f0b4f9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c74fe2e6a5148d0228f6e42aa2f0b4f9___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?SetDesiredPosition@UwpWindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c74fe2e6a5148d0228f6e42aa2f0b4f9_::operator()(__int64 *a1)
{
  int *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  float v8; // [rsp+28h] [rbp-40h]
  float v9; // [rsp+2Ch] [rbp-3Ch]
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int *)*a1;
  *(float *)&v7 = (float)*(int *)(*a1 + 16);
  *((float *)&v7 + 1) = (float)v2[5];
  v8 = (float)*v2;
  v9 = (float)v2[1];
  v3 = a1[1];
  v10 = *(_OWORD *)(v3 + 496);
  v11 = *(_OWORD *)(v3 + 512);
  v12 = *(_QWORD *)(v3 + 528);
  DWORD2(v11) = v2[8];
  v4 = *(_QWORD *)(v3 + 280);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 208LL))(v4);
    UwpWindowWrapperBase::SetDesiredPosition(a1[1], (__int64)&v7, 3, (__int64)&v10, v7);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x279,
                     (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                     v5);
    return (unsigned int)v14;
  }
  return result;
}
