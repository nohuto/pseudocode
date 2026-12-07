/*
 * XREFs of ?Initialize@?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAA_NXZ
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 * Callees:
 *     ?Create@?$CSectionEntry@$0FAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?PlatformDebugModeEnabled@NSInstrumentation@@YA_NXZ
 */

char __fastcall NSInstrumentation::CTypeIsolation<20480,144>::Initialize(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  _PAGED_LOOKASIDE_LIST *v5; // rax

  if ( !NSInstrumentation::PlatformDebugModeEnabled((NSInstrumentation *)a1) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'osiU');
    *(_QWORD *)(a1 + 16) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      v3 = NSInstrumentation::CSectionEntry<20480,144>::Create();
      if ( v3 )
      {
        v4 = *(_QWORD **)(a1 + 8);
        *(_DWORD *)(a1 + 32) = 140;
        if ( *v4 != a1 )
        {
          __fastfail(3u);
        }
        *v3 = a1;
        v3[1] = v4;
        *v4 = v3;
        *(_QWORD *)(a1 + 8) = v3;
        return 1;
      }
    }
    return 0;
  }
  *(_BYTE *)(a1 + 36) = 1;
  v5 = (_PAGED_LOOKASIDE_LIST *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x80uLL, 'osiU');
  *(_QWORD *)(a1 + 24) = v5;
  if ( !v5 )
  {
    return 0;
  }
  ExInitializePagedLookasideList(
    v5,
    `NSInstrumentation::CTypeIsolation<909312,3552>::Initialize'::`13'::_lambda_1_::_lambda_invoker_cdecl_<enum _POOL_TYPE,unsigned __int64,unsigned long>,
    (PFREE_FUNCTION)_lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>,
    0x220u,
    0x90uLL,
    'osiU',
    0x100u);
  return 1;
}
