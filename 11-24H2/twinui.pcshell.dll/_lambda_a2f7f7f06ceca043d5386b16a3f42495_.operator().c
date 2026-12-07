/*
 * XREFs of ??R_lambda_a2f7f7f06ceca043d5386b16a3f42495_@@QEBA@AEBUIMenuItemStatics@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_a2f7f7f06ceca043d5386b16a3f42495_@@@?$factory_cache_entry@UMenuItem@UI@WindowsUdk@winrt@@UIMenuItemStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_a2f7f7f06ceca043d5386b16a3f42495_@@@Z
 *     ?CreateContainer@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$vector@UMenuItem@UI@WindowsUdk@winrt@@@64@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_a2f7f7f06ceca043d5386b16a3f42495_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r10
  __int64 *v4; // r9
  __int64 *v6; // rdx
  __int64 *v7; // r11
  __int64 *v8; // rcx
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  signed int v14; // eax
  unsigned int v16; // [rsp+48h] [rbp-20h] BYREF
  __int128 v17; // [rsp+50h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = a2;
  v3 = a1[3];
  v4 = a1[2];
  v6 = *a1;
  v7 = a1[1];
  v8 = *a3;
  v9 = *v3;
  v10 = *v4;
  v11 = *v6;
  v18 = 0LL;
  v16 = 0;
  v12 = *v8;
  v13 = *v7;
  v17 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, __int64 *))(v12 + 64))(
          v8,
          v11,
          v13,
          v10,
          v9,
          &v18);
  winrt::check_hresult((signed int *)&v19, v14, &v16);
  *a2 = v18;
  return a2;
}
