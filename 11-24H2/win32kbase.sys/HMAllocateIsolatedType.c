/*
 * XREFs of ?HMAllocateIsolatedType@@YAPEAXE@Z
 * Callers:
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 *     HMAllocObjectEx
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?HMTagToIsolatedType@@YA?AW4UserTypeIsolationCountedType@@E@Z
 */

void *__fastcall HMAllocateIsolatedType(unsigned __int8 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  void *result; // rax
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rcx

  v1 = HMTagToIsolatedType(a1) - 1;
  if ( v1 )
  {
    v5 = v1 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 3 )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20984);
          result = 0LL;
          v9 = *(__int64 **)(v8 + 48);
          if ( v9 )
          {
            return (void *)NSInstrumentation::CTypeIsolation<20480,144>::Allocate(v9);
          }
        }
        else
        {
          return 0LL;
        }
      }
      else
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20984);
        result = 0LL;
        v11 = *(__int64 **)(v10 + 24);
        if ( v11 )
        {
          return (void *)NSInstrumentation::CTypeIsolation<81920,160>::Allocate(v11);
        }
      }
    }
    else
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20984);
      result = 0LL;
      v13 = *(__int64 **)(v12 + 16);
      if ( v13 )
      {
        return (void *)NSInstrumentation::CTypeIsolation<110592,432>::Allocate(v13);
      }
    }
  }
  else
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20984);
    result = 0LL;
    v15 = *(__int64 **)(v14 + 8);
    if ( v15 )
    {
      return (void *)NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v15);
    }
  }
  return result;
}
