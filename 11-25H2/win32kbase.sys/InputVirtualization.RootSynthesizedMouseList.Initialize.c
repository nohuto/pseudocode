/*
 * XREFs of ?Initialize@RootSynthesizedMouseList@InputVirtualization@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     isChildPartition
 */

__int64 __fastcall InputVirtualization::RootSynthesizedMouseList::Initialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_QWORD *)(UserSessionState + 20672) )
  {
    v3 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1752462421LL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[3] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
    }
    *(_QWORD *)(UserSessionState + 20672) = v3;
    if ( isChildPartition(v5, v4, v6) )
    {
      v9 = *(_QWORD **)(W32GetUserSessionState(v8, v7) + 20672);
      v9[1] = v9;
      *v9 = v9;
    }
  }
  return *(_QWORD *)(UserSessionState + 20672) == 0LL ? 0xC0000017 : 0;
}
