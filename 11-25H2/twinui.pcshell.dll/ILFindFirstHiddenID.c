/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST@@PEFBU_HIDDENITEMID@@PEAPEFAU1@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST *a1)
{
  unsigned __int16 *v1; // rdx
  unsigned __int64 cb; // r8
  __int64 v3; // r9

  v1 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  cb = a1->mkid.cb;
  if ( (unsigned int)cb < 2 )
  {
    return 0LL;
  }
  v3 = *(unsigned __int16 *)((char *)a1 + cb - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < cb )
    {
      v1 = (USHORT *)((char *)&a1->mkid.cb + v3);
      if ( *(USHORT *)((char *)&a1->mkid.cb + v3) < 8u
        || HIWORD(*((_DWORD *)v1 + 1)) != 0xBEEF
        || (unsigned int)v3 + *v1 > (unsigned int)cb )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v1;
}
