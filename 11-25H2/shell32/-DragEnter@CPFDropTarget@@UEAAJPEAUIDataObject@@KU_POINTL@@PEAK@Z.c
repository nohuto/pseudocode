/*
 * XREFs of ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180407F50
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180409720 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18040A42C (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPFDropTarget::DragEnter(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  bool v10; // sf
  unsigned int v11; // eax
  IUnknown *v12; // rcx
  int v14; // [rsp+30h] [rbp-58h] BYREF

  v9 = -2147467259;
  if ( !(unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, a2) || (v10 = GetKeyState(16) < 0, v11 = 4, v10) )
    v11 = 0;
  *a5 = v11;
  IUnknown_Set(this + 4, (IUnknown *)a2);
  v12 = this[2];
  if ( v12 )
    v9 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v12->lpVtbl[1].QueryInterface)(
           v12,
           a2,
           a3,
           a4,
           a5);
  if ( this[4] && v9 >= 0 && (*a5 & 0xFFFFFFFB) == 0 )
  {
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a5, a2);
    *((_DWORD *)this + 14) = DataObj_GetDWORD(a2, word_18075D71C, 0);
    v14 = 4;
    DataObj_SetBlobWithIndex(a2, word_18075D71C, &v14, 4u);
  }
  return (unsigned int)v9;
}
