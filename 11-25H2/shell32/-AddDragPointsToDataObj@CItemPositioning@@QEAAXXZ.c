/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1802177F8
 * Callers:
 *     SetPositionItemsPoints @ 0x180470A68 (SetPositionItemsPoints.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18013BA54 (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18046F0F4 (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180470688 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(struct IDataObject **this)
{
  _DWORD *v2; // rdi
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rbx
  __int64 i; // r8

  v2 = this + 3;
  if ( (!((unsigned int (__fastcall *)(struct IDataObject *, _QWORD))(*this)->lpVtbl[1].QueryInterface)(*this, 0LL)
     || *v2 == 1)
    && *v2 < 0x64u )
  {
    v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (unsigned int)(*v2 + 1));
    v4 = v3;
    if ( v3 )
    {
      if ( !(unsigned int)CItemPositioning::_ComputeOffsets((CItemPositioning *)this, v3) )
        goto LABEL_9;
      for ( i = 0LL; (unsigned int)i < *v2; i = (unsigned int)(i + 1) )
      {
        v4[i + 1].x -= LODWORD(this[5]->lpVtbl);
        v4[i + 1].y -= HIDWORD(this[5]->lpVtbl);
      }
      CItemPositioning::_ScaleIfNeeded((CItemPositioning *)this, v4 + 1);
      if ( (int)DataObj_SetGlobalWithIndex(this[4], word_18075D710, v4) < 0 )
LABEL_9:
        GlobalFree(v4);
    }
  }
}
