/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800C05DC
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800C04C0 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B76E0 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800492B8 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1800C08D0 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?v_IsRestricted@CTaskbandPin@@MEAAHXZ @ 0x1800C0BB0 (-v_IsRestricted@CTaskbandPin@@MEAAHXZ.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1800C1AC8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  __int64 (__fastcall *v4)(CTaskbandPin *__hidden); // rax
  unsigned int v6; // esi
  int DataAndFlags; // ebx
  IUnknown *v8; // rcx
  struct IShellItem **v10; // r8
  int TaskbarPinnableItem; // eax
  IUnknown *v12; // rcx
  LPVOID v13; // rcx
  __int64 v14; // r8
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+70h] [rbp-90h] BYREF

  if ( (a2 & 1) != 0 )
    return 1LL;
  v4 = *(__int64 (__fastcall **)(CTaskbandPin *__hidden))(*(_QWORD *)this + 112LL);
  if ( v4 == CTaskbandPin::v_IsRestricted ? CTaskbandPin::v_IsRestricted(this) : ((unsigned int (*)(void))v4)() )
    return 1LL;
  v6 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  punk = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 7),
         &IID_IShellLinkW,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    DataAndFlags = -2147467259;
    pv = 0LL;
    if ( !(*(unsigned int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &pv) && pv )
    {
      pidl = 0LL;
      memset_0(&v20.ftCreationTime, 0, 0x24CuLL);
      v20.dwFileAttributes = 128;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags((struct IBindCtx *)pv, &v20, v14, &pidl);
      if ( DataAndFlags >= 0 )
      {
        v18 = 0LL;
        DataAndFlags = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_000214f9_0000_0000_c000_000000000046,
                         &v18);
        if ( DataAndFlags >= 0 )
        {
          DataAndFlags = CPinnedList::_GetPinnableInfoImpl(this, pidl, v18, v6, &punk, 0LL, 0LL, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        ILFree(pidl);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    DataAndFlags = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, IUnknown **, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 2) + 32LL))(
                     (char *)this + 16,
                     *((_QWORD *)this + 10),
                     v6,
                     &punk,
                     0LL,
                     0LL,
                     0LL);
  }
  v8 = punk;
  if ( punk )
  {
    if ( !DataAndFlags )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem(
                              (TaskbarPinHelper *)punk,
                              (struct IShellItem *)&pv,
                              v10);
      v12 = punk;
      if ( TaskbarPinnableItem >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        v12 = (IUnknown *)pv;
        pv = 0LL;
        punk = v12;
      }
      DataAndFlags = SHGetIDListFromObject(v12, (LPITEMIDLIST *)this + 12);
      v13 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v8 = punk;
    }
    ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
  }
  if ( DataAndFlags >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CPinnedList *, _QWORD))(*(_QWORD *)this + 120LL))(this, a2) )
      return 1;
  }
  return (unsigned int)DataAndFlags;
}
