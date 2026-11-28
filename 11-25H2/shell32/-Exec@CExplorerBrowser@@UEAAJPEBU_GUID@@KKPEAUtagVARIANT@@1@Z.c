/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1801BC150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18018A0DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x180212350 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(CExplorerBrowser *this, const struct _GUID *a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // r8d
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  _BYTE v11[24]; // [rsp+50h] [rbp-20h] BYREF

  v4 = -2147221248;
  if ( a2 )
  {
    v5 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( v5 )
    {
      if ( IsEqualGUID(&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, a2) && v6 == 16 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( (int)CExplorerBrowser::FindConnectionPoint(
                    (CExplorerBrowser *)((char *)this - 48),
                    &DIID_DWebBrowserEvents2,
                    (struct IConnectionPoint **)&ppv) >= 0 )
        {
          v10 = 0LL;
          v9 = 0LL;
          if ( !(unsigned int)SHPackDispParams(&v9, v11, 1LL) )
            v4 = IConnectionPoint_SimpleInvoke(ppv, 224LL, &v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    else if ( a3 == 73 )
    {
      ppv = 0LL;
      if ( QISearch((char *)this + 344, &stru_180626598, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, &ppv) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(ppv, 281LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return v4;
}
