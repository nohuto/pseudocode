/*
 * XREFs of ?bMerge@RGNCOREOBJ@@QEAA_NAEAV1@0E@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

char __fastcall RGNCOREOBJ::bMerge(Win32kRS **this, Win32kRS **a2, Win32kRS **a3, unsigned __int8 a4)
{
  _QWORD *v4; // rdi
  Win32kRS *v6; // rsi
  unsigned __int64 *v7; // rbx
  Win32kRS *v8; // rbp
  Win32kRS *v9; // r15
  __int64 v10; // rdi
  __int64 v11; // r9
  int v12; // esi
  __int64 v14; // [rsp+40h] [rbp-28h]

  v4 = qword_1402AEA78;
  if ( !qword_1402AEA78 )
  {
    return RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(this, a2, a3, a4, this);
  }
  v6 = *a3;
  v7 = qword_1402AEA78 + 1;
  v8 = *a2;
  v9 = *this;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4 + 1, 2u);
  v10 = *v4;
  LOBYTE(v11) = a4;
  v12 = (*(__int64 (__fastcall **)(Win32kRS *, Win32kRS *, Win32kRS *, __int64))(v10 + 184))(v9, v8, v6, v11);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v10 + 216))(v9) )
  {
    LODWORD(v14) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v9, 0LL, 0LL, 0LL, 0LL, v14);
  }
  ExReleasePushLockSharedEx(v7, 2u);
  KeLeaveCriticalRegion();
  return v12 != 0;
}
