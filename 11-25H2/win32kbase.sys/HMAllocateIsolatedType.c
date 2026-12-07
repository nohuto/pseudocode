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
  int v4; // eax
  int v5; // eax
  void *result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rcx

  v1 = HMTagToIsolatedType(a1) - 1;
  if ( v1 )
  {
    v4 = v1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 3 )
        {
          v7 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20984);
          result = 0LL;
          v8 = *(__int64 **)(v7 + 48);
          if ( v8 )
          {
            return (void *)NSInstrumentation::CTypeIsolation<20480,144>::Allocate(v8);
          }
        }
        else
        {
          return 0LL;
        }
      }
      else
      {
        v9 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20984);
        result = 0LL;
        v10 = *(__int64 **)(v9 + 24);
        if ( v10 )
        {
          return (void *)NSInstrumentation::CTypeIsolation<81920,160>::Allocate(v10);
        }
      }
    }
    else
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20984);
      result = 0LL;
      v12 = *(__int64 **)(v11 + 16);
      if ( v12 )
      {
        return (void *)NSInstrumentation::CTypeIsolation<110592,432>::Allocate(v12);
      }
    }
  }
  else
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20984);
    result = 0LL;
    v14 = *(__int64 **)(v13 + 8);
    if ( v14 )
    {
      return (void *)NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v14);
    }
  }
  return result;
}
