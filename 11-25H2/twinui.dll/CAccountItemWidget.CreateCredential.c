/*
 * XREFs of ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z
 * Callers:
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccountItemWidget::CreateCredential(
        struct AppInfo *a1,
        CIconCache *a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v11 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    *((_DWORD *)v11 + 4) = 0;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    v11[10] = 0LL;
    v11[11] = 0LL;
    v11[12] = 0LL;
    v11[13] = 0LL;
    v11[14] = 0LL;
    v11[15] = 0LL;
    v11[16] = 0LL;
    *((_DWORD *)v11 + 34) = -1;
    *v11 = &CAccountItemWidget::`vftable';
    v13 = CAccountItemWidget::Initialize((__int64)v11, a1, a2, a4, a3, a5, 0LL, a6, 0, 2);
    if ( v13 >= 0 )
    {
      *a7 = v12;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
