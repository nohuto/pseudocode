/*
 * XREFs of ?bContain@RGNCOREOBJ@@QEBA_NAEAV1@@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall RGNCOREOBJ::bContain(RGNCOREOBJ *this, struct RGNCOREOBJ *a2)
{
  unsigned __int64 *v2; // r14
  char v3; // bp
  _DWORD *v4; // rdi
  _DWORD *v5; // rsi
  int v7; // edi

  v2 = qword_1402AEA78;
  v3 = 0;
  v4 = *(_DWORD **)a2;
  v5 = *(_DWORD **)this;
  if ( qword_1402AEA78 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v7 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*v2 + 56))(v5, v4);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
    return v7 != 0;
  }
  else
  {
    if ( v5[7] <= v4[7] && v5[9] >= v4[9] && v5[8] <= v4[8] )
    {
      return v5[10] >= v4[10];
    }
    return v3;
  }
}
