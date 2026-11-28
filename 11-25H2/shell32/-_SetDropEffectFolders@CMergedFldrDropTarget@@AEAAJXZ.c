/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1803F6D18
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803F3740 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180070A6C (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1800BFDD8 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801DAED4 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v2; // esi
  int i; // edi
  CMergedFolder *v4; // rcx
  struct CMergedFldrNamespace *v5; // rbx
  int v6; // eax
  int v7; // edi
  int v8; // r15d
  unsigned int v9; // r12d
  _DWORD *v10; // r14
  int v11; // esi
  _DWORD *v12; // r13
  struct CMergedFldrNamespace *v13; // rbx
  int v14; // eax
  LPCITEMIDLIST *v15; // rax
  char *DropFolder; // rax
  int v17; // eax
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  for ( i = 0; i < (int)CMergedFolder::_NamespaceCount(*((CMergedFolder **)this + 3)); v2 = v6 )
  {
    v5 = CMergedFolder::_Namespace(v4, i);
    CMergedFldrNamespace::_EnsureReadPropertyBag(v5);
    v6 = v2 + 1;
    if ( !*((_DWORD *)v5 + 273) )
      v6 = v2;
    ++i;
  }
  v7 = 0;
  if ( v2 > 0 || *((_DWORD *)v4 + 41) )
  {
    hMem = 0LL;
    v8 = v2 - 1;
    v9 = 524 * (v2 - 1) + 532;
    v7 = CTLocalAllocPolicy::Alloc(v4, 64, v9, &hMem);
    if ( v7 >= 0 )
    {
      v10 = hMem;
      *((_DWORD *)hMem + 1) = v2;
      v11 = 0;
      *v10 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      v12 = &v10[131 * v8 + 2];
      while ( v8 >= 0 )
      {
        v13 = CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v11);
        CMergedFldrNamespace::_EnsureReadPropertyBag(v13);
        v14 = *((_DWORD *)v13 + 273);
        if ( v14 )
        {
          *v12 = v14;
          v15 = (LPCITEMIDLIST *)CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v11);
          DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v15);
          v17 = StringCchCopyW((char *)&v10[131 * v8-- + 3], 260LL, DropFolder);
          v7 = v17;
          v12 -= 131;
        }
        ++v11;
        if ( v7 < 0 )
          goto LABEL_15;
      }
      v7 = DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 6), word_18075D736, v10, v9);
LABEL_15:
      LocalFree(v10);
    }
  }
  return (unsigned int)v7;
}
