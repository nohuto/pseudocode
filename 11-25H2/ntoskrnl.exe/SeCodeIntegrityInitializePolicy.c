/*
 * XREFs of SeCodeIntegrityInitializePolicy
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SepInitializeDebugOptions
 *     SeSecureBootRegisterPolicy
 */

__int64 __fastcall SeCodeIntegrityInitializePolicy(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rax
  ULONG_PTR v4; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v1 = 0;
  v6 = 0;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 240);
  if ( !v3
    || (v2 = *(_QWORD *)(v3 + 2904)) == 0
    || (v4 = *(unsigned int *)(v2 + 64), !(_DWORD)v4)
    || (v1 = SeSecureBootRegisterPolicy(v2 + *(unsigned int *)(v2 + 60) + 136LL, v4), v1 >= 0) )
  {
    SepInitializeDebugOptions();
    if ( qword_140F050C0 )
    {
      v1 = guard_dispatch_icall_no_overrides(v2, &v7, &v6);
      if ( v1 >= 0 )
      {
        SeCiStateElements = v7;
        SeCiStateElementCount = v6;
      }
    }
  }
  return (unsigned int)v1;
}
