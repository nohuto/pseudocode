/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1802E6FAC
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802E61A8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180126960 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18024FF00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___ @ 0x1802E5C84 (DirectUI--SimpleTimer--SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___ @ 0x1802E5CEC (DirectUI--SimpleTimer--SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___ @ 0x1802E5D54 (DirectUI--SimpleTimer--SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(void ***this)
{
  void ***v2; // r15
  _QWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // ebx
  DirectUI::SimpleTimer **v6; // r14
  _QWORD *v7; // rax
  __int64 v8; // rbx
  DirectUI::SimpleTimer **v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rbx
  void ***v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 16;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 4) = 1056964608;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v2);
  *v2 = (void **)v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  v13 = this;
  v5 = DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___(v4, &v13);
  if ( v5 >= 0 )
  {
    v6 = (DirectUI::SimpleTimer **)(this + 17);
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      *((_DWORD *)v7 + 5) = 0;
      *((_DWORD *)v7 + 4) = 1071225242;
    }
    else
    {
      v8 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 17);
    *v6 = (DirectUI::SimpleTimer *)v8;
    if ( !v8 )
      return (unsigned int)-2147024882;
    v13 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___(v8, &v13);
    if ( v5 >= 0 )
    {
      v9 = (DirectUI::SimpleTimer **)(this + 18);
      v10 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = (__int64)v10;
      if ( v10 )
      {
        *v10 = 0LL;
        v10[1] = 0LL;
        *((_DWORD *)v10 + 5) = 0;
        *((_DWORD *)v10 + 4) = 1106509824;
      }
      else
      {
        v11 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 18);
      *v9 = (DirectUI::SimpleTimer *)v11;
      if ( !v11 )
        return (unsigned int)-2147024882;
      v13 = this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___(v11, &v13);
      if ( v5 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)*v2, *((float *)*v2 + 4));
        DirectUI::SimpleTimer::DelayedStart(*v6, *((float *)*v6 + 4));
        DirectUI::SimpleTimer::DelayedStart(*v9, *((float *)*v9 + 4));
      }
    }
  }
  return (unsigned int)v5;
}
