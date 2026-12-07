/*
 * XREFs of ?HmgInitializeLookAsideList@@YAHKKKG@Z
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

_BOOL8 __fastcall HmgInitializeLookAsideList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  USHORT v4; // r14
  ULONG v5; // esi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  _BYTE *PagedLookasideList; // rax
  _BOOL8 result; // rax

  v4 = a4;
  v5 = ((_DWORD)a1 << 24) + 811691079;
  v6 = a2;
  v7 = (unsigned int)a1;
  result = 0;
  if ( (_DWORD)a1 << 24 < 0xCF9E93B9 )
  {
    v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
    *(_DWORD *)(v8 + 4 * v7 + 2040) = v6;
    UserSessionState = W32GetUserSessionState(v10, v9);
    PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                           (volatile signed __int32 **)(UserSessionState + 59520),
                           v6,
                           v5,
                           v5,
                           v4);
    *(_QWORD *)(v8 + 8 * v7 + 1792) = PagedLookasideList;
    if ( PagedLookasideList )
    {
      return 1;
    }
  }
  return result;
}
