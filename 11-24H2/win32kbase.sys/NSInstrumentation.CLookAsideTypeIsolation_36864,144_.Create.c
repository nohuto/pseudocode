/*
 * XREFs of ?Create@?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV?$CTypeIsolation@$0JAAA@$0JA@@2@XZ
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 * Callees:
 *     ?Destroy@?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAA_NXZ
 *     memset
 */

char *NSInstrumentation::CLookAsideTypeIsolation<36864,144>::Create()
{
  char *Pool2; // rax
  char *v1; // rbx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x90uLL, 'osiU');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memset(Pool2 + 37, 0, 0x6BuLL);
  *((_QWORD *)v1 + 2) = 0LL;
  *((_QWORD *)v1 + 3) = 0LL;
  *((_DWORD *)v1 + 8) = 0;
  v1[36] = 0;
  *((_QWORD *)v1 + 1) = v1;
  *(_QWORD *)v1 = v1;
  ExInitializeLookasideListEx(
    (PLOOKASIDE_LIST_EX)(v1 + 48),
    `NSInstrumentation::CLookAsideTypeIsolation<36864,144>::Initialize'::`2'::_lambda_1_::_lambda_invoker_cdecl_<enum _POOL_TYPE,unsigned __int64,unsigned long,_LOOKASIDE_LIST_EX *>,
    (PFREE_FUNCTION_EX)`NSInstrumentation::CLookAsideTypeIsolation<36864,144>::Initialize'::`2'::_lambda_2_::_lambda_invoker_cdecl_<void *,_LOOKASIDE_LIST_EX *>,
    NonPagedPoolNx,
    2u,
    0x90uLL,
    'aliG',
    0x100u);
  if ( !NSInstrumentation::CTypeIsolation<36864,144>::Initialize((__int64)v1) )
  {
    NSInstrumentation::CLookAsideTypeIsolation<36864,144>::Destroy(v1);
    return 0LL;
  }
  return v1;
}
