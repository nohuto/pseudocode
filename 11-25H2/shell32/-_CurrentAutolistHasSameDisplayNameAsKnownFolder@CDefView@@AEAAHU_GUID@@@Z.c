/*
 * XREFs of ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1802F4834
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F3200 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180280BE0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(CDefView *this, struct _GUID *a2)
{
  __int128 v2; // xmm0
  struct IUnknown *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rdx
  int v6; // ebx
  PCWSTR psz1; // [rsp+40h] [rbp+7h] BYREF
  struct IScope *v9; // [rsp+48h] [rbp+Fh] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+17h] BYREF
  __int64 v11; // [rsp+58h] [rbp+1Fh]
  PCWSTR psz2; // [rsp+60h] [rbp+27h] BYREF
  void *v13; // [rsp+68h] [rbp+2Fh] BYREF
  __int128 v14; // [rsp+70h] [rbp+37h] BYREF

  v2 = (__int128)*a2;
  v3 = (struct IUnknown *)*((_QWORD *)this + 79);
  v4 = 0;
  v13 = 0LL;
  v14 = v2;
  if ( (int)IUnknown_QueryObject(
              v3,
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v13) >= 0 )
  {
    psz2 = 0LL;
    if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v13 + 24LL))(v13, &psz2) >= 0 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(
             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
             0LL,
             1u,
             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
             &ppv) >= 0 )
      {
        v9 = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, GUID *, struct IScope **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v9) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int64))(*(_QWORD *)ppv + 56LL))(ppv, &v14, 1LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct IScope *, __int64))(*(_QWORD *)v9 + 24LL))(v9, v11) >= 0 )
            {
              psz1 = 0LL;
              if ( (int)GetSearchFolderName(g_hinst, v5, v9, 0LL, (unsigned __int16 **)&psz1) >= 0 )
              {
                v6 = StrCmpW(psz1, psz2);
                CoTaskMemFree((LPVOID)psz1);
                LOBYTE(v4) = v6 == 0;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)psz2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v4;
}
