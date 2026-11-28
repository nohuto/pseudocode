/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x180480A80
 * Callers:
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180481C54 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x180231F98 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1804816F8 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
CNetAssocList *__fastcall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolderUI *a2,
        const struct IDNETRESOURCE *a3,
        char *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  CNetFolderUI *v8; // rdx
  const WCHAR *i; // rcx
  PWSTR v10; // rax
  unsigned int v13; // [rsp+28h] [rbp-30h] BYREF

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v6 + 24) = 1;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 48) = 0LL;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_BYTE *)(v6 + 64) = 0;
  *(_DWORD *)(v6 + 68) = 0;
  *(_QWORD *)v6 = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v6 + 16) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *(_BYTE *)(v6 + 76) = *(_BYTE *)(v7 + 2) & 0xF;
  *((_DWORD *)this + 20) = CNetFolderUI::IsPrintShare((const struct IDNETRESOURCE *)v7);
  *((_DWORD *)this + 215) = CNetFolderUI::GetResourceDisplayType(v8);
  *((_WORD *)this + 170) = 0;
  if ( a4 && *(_WORD *)a4 )
  {
    StringCchCopyW((char *)this + 340, 260LL, a4);
    v13 = 0;
    if ( !(unsigned int)WNetGetProviderTypeW((char *)this + 340, &v13) )
      StringCchPrintfW((unsigned __int16 *)this + 42, 128LL, L"Network\\Type\\%d", HIWORD(v13), this);
    for ( i = (const WCHAR *)((char *)this + 340); ; i = v10 + 1 )
    {
      v10 = StrChrW(i, 0x20u);
      if ( !v10 )
        break;
      *v10 = 95;
    }
  }
  return this;
}
