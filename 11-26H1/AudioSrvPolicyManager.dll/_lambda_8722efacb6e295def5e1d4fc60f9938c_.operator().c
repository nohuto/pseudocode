/*
 * XREFs of _lambda_8722efacb6e295def5e1d4fc60f9938c_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8722efacb6e295def5e1d4fc60f9938c__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAK@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 */

// Hidden C++ exception states: #wind=3
void lambda_8722efacb6e295def5e1d4fc60f9938c_::operator()()
{
  _RTL_CRITICAL_SECTION *v0; // rdi
  __int64 v1; // rax
  _QWORD *v2; // rbx
  int *v3; // r8
  const char *v4; // r9
  int *v5; // rbx
  int *v6; // rdi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  v0 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  EnterCriticalSection(&stru_180069A18);
  v1 = qword_180069A48;
  v2 = *(_QWORD **)qword_180069A48;
  while ( v2 != (_QWORD *)v1 )
  {
    v3 = (int *)v2[3];
    if ( *((_QWORD *)&v7 + 1) == v8 )
    {
      try
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long &>((void **)&v7, *((__int64 *)&v7 + 1), v3);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B3,
          (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          v4);
        goto LABEL_11;
      }
    }
    else
    {
      **((_DWORD **)&v7 + 1) = *v3;
      *((_QWORD *)&v7 + 1) += 4LL;
    }
    v2 = (_QWORD *)*v2;
    v1 = qword_180069A48;
  }
  if ( &stru_180069A18 )
  {
    LeaveCriticalSection(&stru_180069A18);
  }
  if ( v0 )
  {
    LeaveCriticalSection(v0);
  }
LABEL_11:
  v6 = (int *)*((_QWORD *)&v7 + 1);
  v5 = (int *)v7;
  if ( (_QWORD)v7 != *((_QWORD *)&v7 + 1) )
  {
    do
    {
      CApplicationManager::ApplyPBMPolicyForAllAppsInSession(g_ApplicationManager, *v5++, 1);
    }
    while ( v5 != v6 );
    v5 = (int *)v7;
  }
  if ( v5 )
  {
    std::_Deallocate<16>(v5, (const struct std::nothrow_t *)((v8 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFFCuLL));
  }
}
