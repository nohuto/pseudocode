/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800D18D8
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004AA84 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x18007FD9C (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800D1450 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026CBD0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1800D19F8 (_DSA_ReAlloc.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 __fastcall DCA_InsertItem(struct _DCA *a1, int a2, const struct _GUID *a3)
{
  int v3; // esi
  unsigned int v4; // ebx
  int i; // ecx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned int v17; // ecx

  v3 = *(_DWORD *)a1;
  v4 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v9 = 0LL;
    if ( i >= 0 )
      v9 = (_QWORD *)(*((_QWORD *)a1 + 1) + (unsigned int)(*((_DWORD *)a1 + 5) * i));
    v10 = *(_QWORD *)&a3->Data1 - *v9;
    if ( *(_QWORD *)&a3->Data1 == *v9 )
      v10 = *(_QWORD *)a3->Data4 - v9[1];
    if ( !v10 )
      return v4;
  }
  if ( a2 >= 0 )
  {
    if ( a2 > v3 )
      a2 = v3;
    v12 = v3 + 1;
    if ( (v12 & 0x80000000) == 0 )
    {
      v17 = *((_DWORD *)a1 + 4);
      if ( v12 <= v17 )
      {
LABEL_17:
        if ( a2 < *(_DWORD *)a1 )
          memmove_0(
            (void *)(*((_QWORD *)a1 + 1) + (unsigned int)(*((_DWORD *)a1 + 5) * (a2 + 1))),
            (const void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a2 * *((_DWORD *)a1 + 5))),
            (unsigned int)(*((_DWORD *)a1 + 5) * (*(_DWORD *)a1 - a2)));
        v15 = *((_DWORD *)a1 + 5);
        ++*(_DWORD *)a1;
        memmove_0((void *)(*((_QWORD *)a1 + 1) + a2 * v15), a3, v15);
        if ( a2 != -1 )
          return 1;
        return v4;
      }
      v11 = *((_DWORD *)a1 + 6) + v17;
      if ( v12 <= v11 )
        v12 = v11;
      if ( (int)v12 > 0 && v12 < 0x7FFFFFFFu / *((_DWORD *)a1 + 5) && (unsigned int)DSA_ReAlloc(a1, v12) )
      {
        v13 = *((_DWORD *)a1 + 6);
        v14 = v12 >> 2;
        if ( v13 <= v14 )
          v13 = v14;
        *((_DWORD *)a1 + 6) = v13;
        goto LABEL_17;
      }
    }
  }
  return v4;
}
