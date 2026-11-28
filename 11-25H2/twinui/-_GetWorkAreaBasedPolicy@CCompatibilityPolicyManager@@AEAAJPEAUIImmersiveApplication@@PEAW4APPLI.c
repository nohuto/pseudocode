/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1801776E0
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180038C18 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, __int64 *); // rbx
  int ScaleFactorForMonitor; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // edi
  unsigned int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  int nDenominator; // [rsp+28h] [rbp-38h] BYREF
  int v16; // [rsp+2Ch] [rbp-34h] BYREF
  int v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v4 = *(_QWORD *)a2;
  v14 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v4 + 232);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  ScaleFactorForMonitor = v7(a2, &v14);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    v19 = 0LL;
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 88LL))(v14, &v19);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v10 = 305LL;
      goto LABEL_5;
    }
    v17 = 0;
    nDenominator = 0;
    v11 = HIDWORD(v19) - DWORD1(v19);
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v14 + 112LL))(
                              v14,
                              &v17,
                              &nDenominator);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v10 = 310LL;
      goto LABEL_5;
    }
    v12 = MulDiv(v11, 96, nDenominator);
    if ( *((_DWORD *)this + 65) )
    {
      if ( v12 < 0x300 )
        *(_DWORD *)a3 = 2;
    }
    else
    {
      if ( v12 < 0x28A )
      {
        *(_DWORD *)a3 = 3;
        goto LABEL_22;
      }
      if ( v12 < 0x384 )
        *(_DWORD *)a3 = 1;
    }
    if ( !*(_DWORD *)a3 )
    {
      v18 = 0LL;
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 40LL))(v14, &v18);
      v9 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor < 0 )
      {
        v10 = 339LL;
        goto LABEL_5;
      }
      v16 = 0;
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v18, &v16);
      v9 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor < 0 )
      {
        v10 = 342LL;
        goto LABEL_5;
      }
      if ( v16 >= 225 )
        *(_DWORD *)a3 = 4;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  v10 = 302LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return v9;
}
