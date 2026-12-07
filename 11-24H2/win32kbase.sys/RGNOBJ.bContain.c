/*
 * XREFs of ?bContain@RGNOBJ@@QEAAHAEAV1@@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bContain(RGNOBJ *this, struct RGNOBJ *a2)
{
  unsigned __int64 *v2; // r14
  _DWORD *v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  int v7; // edi

  v2 = qword_1402ADA58;
  v3 = (_DWORD *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v4 = *(_QWORD *)a2 + 24LL;
  v5 = 0;
  v6 = v4 & -(__int64)(*(_QWORD *)a2 != 0LL);
  if ( qword_1402ADA58 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v7 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*v2 + 56))(v3, v6);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
    LOBYTE(v5) = v7 != 0;
  }
  else if ( v3[7] <= *(_DWORD *)((v4 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x1C)
         && v3[9] >= *(_DWORD *)((v4 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x24)
         && v3[8] <= *(_DWORD *)((v4 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x20)
         && v3[10] >= *(_DWORD *)((v4 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x28) )
  {
    return (unsigned int)((_DWORD)qword_1402ADA58 + 1);
  }
  return v5;
}
