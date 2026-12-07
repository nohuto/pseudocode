/*
 * XREFs of ?ApplyResourceManagerPolicyHelper@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApplyResourceManagerPolicyHelper(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v4; // rcx

  result = a1;
  v4 = *(_QWORD **)(a3 + 3176);
  if ( !(_DWORD)result )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v4[92] + 8LL) + 960LL))(
             v4[93],
             *(unsigned int *)(a2 + 8),
             *(unsigned int *)(a2 + 12));
  }
  if ( (_DWORD)result == 1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v4[95] + 8LL) + 1104LL))(
             v4[96],
             *(unsigned int *)(a2 + 8),
             *(unsigned int *)(a2 + 12));
  }
  return result;
}
