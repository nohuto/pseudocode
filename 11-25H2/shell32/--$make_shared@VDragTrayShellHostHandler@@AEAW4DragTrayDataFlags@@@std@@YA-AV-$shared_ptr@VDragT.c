/*
 * XREFs of ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x1802D8EB4
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802EC4D0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0AEAW4DragTrayDataFlags@@@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragTrayDataFlags@@@Z @ 0x1802D6D48 (--$-0AEAW4DragTrayDataFlags@@@-$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragT.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(_QWORD *a1, int *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // r8
  std::_Ref_count_base *v10; // rcx

  v4 = (__int64)operator new(0xA0uLL);
  if ( v4 )
    v4 = std::_Ref_count_obj2<DragTrayShellHostHandler>::_Ref_count_obj2<DragTrayShellHostHandler>(v4, a2);
  v5 = (_QWORD *)(v4 + 16);
  *a1 = v4 + 16;
  a1[1] = v4;
  if ( v4 != -16 )
  {
    v6 = *(_QWORD *)(v4 + 24);
    if ( !v6 || !*(_DWORD *)(v6 + 8) )
    {
      if ( v4 )
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      v7 = (volatile signed __int32 *)a1[1];
      v8 = 0LL;
      v9 = 0LL;
      if ( v7 )
      {
        v8 = v5;
        v9 = a1[1];
        _InterlockedIncrement(v7 + 3);
      }
      *v5 = v8;
      v10 = (std::_Ref_count_base *)v5[1];
      v5[1] = v9;
      if ( v10 )
        std::_Ref_count_base::_Decwref(v10);
      if ( v7 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    }
  }
  return a1;
}
