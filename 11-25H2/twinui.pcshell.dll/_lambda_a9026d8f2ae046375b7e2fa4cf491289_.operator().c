/*
 * XREFs of _lambda_a9026d8f2ae046375b7e2fa4cf491289_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a9026d8f2ae046375b7e2fa4cf491289___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a9026d8f2ae046375b7e2fa4cf491289_::operator()(_DWORD **a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)*a1 + 35);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 208LL))(v2);
    v3 = *a1;
    v4 = *((_QWORD *)*a1 + 14);
    if ( !v4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2444LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v11);
    }
    v5 = *a1[1];
    if ( *((_DWORD *)v3 + 65) != v5 )
    {
      *((_DWORD *)v3 + 65) = v5;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2465LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
              (const char *)0x8000FFFFLL,
              v11);
          }
          v7 = 2LL;
        }
        else
        {
          v7 = 1LL;
        }
      }
      else
      {
        v7 = 0LL;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, v7);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2468LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v8,
          v11);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A7,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v9);
  }
  return result;
}
