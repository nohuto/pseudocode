/*
 * XREFs of CFolderItem_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFolderItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CFolderItem@@UEAAKXZ
 */

__int64 __fastcall CFolderItem_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderItem *v6; // rax
  CFolderItem *v7; // rax
  CFolderItem *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderItem *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CFolderItem::CFolderItem(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CFolderItem::QueryInterface(v7, a2, a3);
      CFolderItem::Release(v8);
    }
  }
  return Interface;
}
