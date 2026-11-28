/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1801125BC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800503B0 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180066D70 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?SHShowInfotips@@YAHXZ @ 0x180227928 (-SHShowInfotips@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v4; // r15
  LPWSTR *v5; // r14
  int v6; // esi
  CListViewHost *v7; // rcx
  const unsigned __int16 *pszText; // rbx
  int InfoTipText; // eax
  struct IItem *v10; // rcx
  struct IItem *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-40h] BYREF

  v4 = (struct IItem **)((char *)this + 1072);
  SafeRelease<IViewSettings>((__int64 *)this + 134);
  v5 = (LPWSTR *)((char *)this + 1080);
  CoTaskMemFree(*((LPVOID *)this + 135));
  *((_QWORD *)this + 135) = 0LL;
  v6 = 1;
  if ( !(unsigned int)SHShowInfotips() || !a2->pszText )
    goto LABEL_14;
  v11 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, a2->iItem, &v11) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    v12 = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v7, v11, pszText, &v12);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v10 = v11;
        *v4 = v11;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v10 + 8LL))(v10);
        if ( pszText )
          SHStrDupW(pszText, v5);
      }
    }
    else
    {
      v6 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)v12);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v12);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  if ( v6 )
LABEL_14:
    *a2->pszText = 0;
}
