/*
 * XREFs of ??R_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@QEBA@AEBUISecondaryTileUserNotificationChannelStatics@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@?$factory_cache_entry@USecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@UISecondaryTileUserNotificationChannelStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@Z
 *     ?CreateForUser@SecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_87d968a580dcccab22bcc0f09d8b5cd7_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  signed int v8; // eax
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v4 = *a1;
  v5 = *a3;
  v12 = 0LL;
  v10 = 0;
  v6 = *v4;
  v7 = *v5;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 48))(v5, v6, &v12);
  winrt::check_hresult((signed int *)&v13, v8, &v10);
  *a2 = v12;
  return a2;
}
