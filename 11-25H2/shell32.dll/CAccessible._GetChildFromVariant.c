/*
 * XREFs of ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z
 *     ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessible::_GetChildFromVariant(
        CAccessible *this,
        const struct tagVARIANT *a2,
        struct CMenuToolbarBase **a3,
        int *a4)
{
  unsigned int v4; // ebx
  int v8; // ebp
  struct CMenuToolbarBase *v10; // rax

  v4 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  *a4 = -1;
  v8 = 0;
  if ( a2->vt != 3 )
  {
    return 2147500037LL;
  }
  if ( a2->lVal >= 0 )
  {
    if ( a3 )
    {
      v10 = (struct CMenuToolbarBase *)*((_QWORD *)this + 9);
LABEL_10:
      *a3 = v10;
      if ( *a3 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
      goto LABEL_13;
    }
    v8 = SendMessageW(*(HWND *)(*((_QWORD *)this + 10) + 16LL), 0x418u, 0LL, 0LL);
  }
  else if ( a3 )
  {
    v10 = (struct CMenuToolbarBase *)*((_QWORD *)this + 10);
    goto LABEL_10;
  }
LABEL_13:
  *a4 = v8 + (a2->lVal & 0x7FFFFFFF) - 1;
  if ( a3 )
  {
    if ( !*a3 )
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
