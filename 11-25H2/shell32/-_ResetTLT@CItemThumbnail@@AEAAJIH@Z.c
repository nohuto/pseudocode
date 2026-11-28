/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18014A600
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180149F10 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x1803A8BB0 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803A94A8 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800576BC (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180057DEC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  unsigned int v6; // r13d
  unsigned int v7; // r15d
  int v8; // ebx
  int v9; // ebp
  struct _DSA *v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // r14d
  BOOL v14; // ebx
  int v15; // eax

  v3 = *((_QWORD *)this + 2);
  ++*((_DWORD *)this + 9);
  v6 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 72) + 24LL))(*(_QWORD *)(v3 + 72));
  v7 = *(_DWORD *)(v3 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 72) + 32LL))(*(_QWORD *)(v3 + 72));
  v8 = 0;
  v9 = 0;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 10);
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
    }
    else
    {
      v11 = 0;
      v10 = 0LL;
    }
    if ( v9 >= v11 )
      break;
    v12 = v6;
    v13 = *(_DWORD *)DSA_GetItemPtr(v10, v9);
    do
    {
      if ( v12 >= v7 )
        break;
      v14 = 0;
      if ( a3 )
        v14 = !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v13, v12);
      v15 = CThumbnailLookupTable::SetImageToDraw(*((CThumbnailLookupTable **)this + 2), v13, v12++, v14, 1, 0LL);
      v8 = v15;
    }
    while ( v15 >= 0 );
    ++v9;
    v6 = a2;
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
    *((_DWORD *)this + 12) = v7;
  return (unsigned int)v8;
}
