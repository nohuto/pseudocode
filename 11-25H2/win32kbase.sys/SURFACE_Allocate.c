/*
 * XREFs of SURFACE_Allocate
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 */

_QWORD *__fastcall SURFACE_Allocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  NSInstrumentation::CPointerHashTable **v10; // rcx
  unsigned __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL);
  if ( !v4 )
  {
    return 0LL;
  }
  v7 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 48));
  if ( !v7 )
  {
    return 0LL;
  }
  v10 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v6, v5, v8, v9) + 88) + 5704LL);
  if ( v10 )
  {
    v12 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v10, v7);
    if ( v12 )
    {
      v7[85] = v12;
    }
    else
    {
      FreeIsolatedType<NSInstrumentation::CLookAsideTypeIsolation<180224,704>>(v7, v13, v14, v15);
      return 0LL;
    }
  }
  else
  {
    v7[85] = 0LL;
  }
  return v7;
}
