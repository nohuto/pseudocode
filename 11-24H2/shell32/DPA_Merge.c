/*
 * XREFs of DPA_Merge @ 0x18057B2D8
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18007131C (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18057234C (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     DPA_Sort @ 0x18011F6F8 (DPA_Sort.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  BOOL v6; // ebx
  char v7; // r13
  int v10; // edi
  int v11; // esi
  _QWORD *v12; // r14
  __int64 *v13; // r15
  int v14; // eax
  __int64 v15; // rax
  PVOID v16; // rax
  void *v17; // rax
  void *v18; // rax
  PFNDACOMPARE pfnComparea; // [rsp+88h] [rbp+20h]

  pfnComparea = pfnCompare;
  v6 = 0;
  v7 = dwFlags;
  if ( !hdpaSrc || !hdpaDest || !pfnCompare || !pfnMerge )
    return v6;
  v6 = 1;
  if ( (dwFlags & 1) == 0 )
  {
    DPA_Sort(hdpaSrc, pfnCompare, lParam);
    DPA_Sort(hdpaDest, pfnComparea, lParam);
    pfnCompare = pfnComparea;
  }
  v10 = *(_DWORD *)hdpaSrc - 1;
  v11 = *(_DWORD *)hdpaDest - 1;
  v12 = (_QWORD *)(*((_QWORD *)hdpaSrc + 1) + 8LL * v10);
  v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
  while ( v10 >= 0 && v11 >= 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, LPARAM))pfnCompare)(*v13, *v12, lParam);
    if ( !v14 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, LPARAM))pfnMerge)(1LL, *v13, *v12, lParam);
      if ( !v15 )
      {
        v6 = 0;
        break;
      }
      --v10;
      *v13 = v15;
      --v12;
      goto LABEL_16;
    }
    if ( v14 > 0 )
    {
      if ( (v7 & 8) != 0 )
      {
        v16 = DPA_DeletePtr(hdpaDest, v11);
        ((void (__fastcall *)(__int64, PVOID, _QWORD, LPARAM))pfnMerge)(2LL, v16, 0LL, lParam);
        v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
      }
LABEL_16:
      --v11;
      --v13;
      goto LABEL_21;
    }
    if ( (v7 & 4) != 0 )
    {
      v17 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
      if ( !v17 )
      {
        v6 = 0;
        goto LABEL_25;
      }
      DPA_InsertPtr(hdpaDest, v11 + 1, v17);
      v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
    }
    --v10;
    --v12;
LABEL_21:
    pfnCompare = pfnComparea;
  }
  if ( (v7 & 4) != 0 && v10 >= 0 )
  {
LABEL_25:
    while ( v10 >= 0 )
    {
      v18 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
      if ( !v18 )
        return 0;
      DPA_InsertPtr(hdpaDest, 0, v18);
      --v10;
      --v12;
    }
  }
  return v6;
}
