/*
 * XREFs of ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803A5E70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801BD2A0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ @ 0x180214FB8 (--0-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandFolder::EnumObjects(CCommandFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  unsigned int v11; // edi

  *a4 = 0LL;
  v7 = operator new(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>((__int64)v7);
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v9 + 16));
    v8[4] = this;
    *v10 = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
    *v8 = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
    *((_DWORD *)v8 + 11) = a3;
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
    v11 = QISearch(
            v8,
            &`CCommandFolderEnum::QueryInterface'::`2'::qit,
            &GUID_000214f2_0000_0000_c000_000000000046,
            (void **)a4);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
