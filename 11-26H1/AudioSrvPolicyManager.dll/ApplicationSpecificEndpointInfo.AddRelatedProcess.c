/*
 * XREFs of ?AddRelatedProcess@ApplicationSpecificEndpointInfo@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationSpecificEndpointInfo::AddRelatedProcess(ApplicationSpecificEndpointInfo *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  const char *v5; // r9
  int *v6; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  try
  {
    if ( a2 )
    {
      v6 = (int *)*((_QWORD *)this + 8);
      if ( v6 == *((int **)this + 9) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long &>((void **)this + 7, (__int64)v6, &v9);
      }
      else
      {
        *v6 = a2;
        *((_QWORD *)this + 8) += 4LL;
      }
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x167,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicati"
                                         "onspecificendpointinfo.cpp",
                           v5);
  }
  return result;
}
