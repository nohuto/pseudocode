/*
 * XREFs of ?InitializeReferenceTracker@@YA_NXZ
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 */

char __fastcall InitializeReferenceTracker(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _QWORD *Pool2; // rax
  __int64 i; // rbx
  int v7; // eax
  _LIST_ENTRY *v8; // rax

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( v4 != -5696 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x10uLL, '9IsU');
    if ( Pool2 )
    {
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
    }
    *(_QWORD *)(v4 + 5688) = Pool2;
    if ( !Pool2 )
    {
      return 0;
    }
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      v7 = *(_DWORD *)(v4 + 5680);
      if ( _bittest(&v7, i) )
      {
        v8 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::Create(
               *(struct _LIST_ENTRY **)(v4 + 5688),
               *(_DWORD *)(v4 + 16 * (i + 356)));
        if ( !v8 )
        {
          return 0;
        }
        *(_QWORD *)(v4 + 16LL * (unsigned int)i + 5704) = v8;
      }
    }
  }
  return 1;
}
