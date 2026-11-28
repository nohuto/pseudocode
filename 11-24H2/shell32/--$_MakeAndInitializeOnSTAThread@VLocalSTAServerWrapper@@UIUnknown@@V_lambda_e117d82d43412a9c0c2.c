/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z @ 0x1801AB42C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$QueueTask@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_69a5828deaba8899876eb1b8b82959c1_@@@Z @ 0x1801AB530 (--$QueueTask@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<LocalSTAServerWrapper,IUnknown,_lambda_e117d82d43412a9c0c2e4cf3c5211455_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-40h] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33LL;
  else
    v8 = 65LL;
  v14 = 0;
  v15 = 0LL;
  v12[0] = a4;
  v12[1] = &v15;
  v12[2] = &v14;
  v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *))Windows::Internal::ComTaskPool::QueueTask<_lambda_69a5828deaba8899876eb1b8b82959c1_>)(
         v6,
         v8,
         v7,
         v12);
  if ( v9 < 0 || (v9 = v14, v14 < 0) )
  {
    v10 = v15;
  }
  else
  {
    *a3 = 0LL;
    v10 = v15;
    if ( v15 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v15 + 24LL))(
             v15,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      v10 = v15;
    }
    else
    {
      v9 = 0;
    }
  }
  if ( v10 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
