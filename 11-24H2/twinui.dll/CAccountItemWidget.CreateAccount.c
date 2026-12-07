/*
 * XREFs of ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccountItemWidget::CreateAccount(
        struct AppInfo *a1,
        CIconCache *a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // edi

  *a9 = 0LL;
  v13 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13[1] = 0LL;
    *((_DWORD *)v13 + 4) = 0;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[13] = 0LL;
    v13[14] = 0LL;
    v13[15] = 0LL;
    v13[16] = 0LL;
    *((_DWORD *)v13 + 34) = -1;
    *v13 = &CAccountItemWidget::`vftable';
    v15 = CAccountItemWidget::Initialize((__int64)v13, a1, a2, 1, a3, a4, a5, a6, a7, a8);
    if ( v15 >= 0 )
    {
      *a9 = v14;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
