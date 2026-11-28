/*
 * XREFs of ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x1804A7910
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // r14
  _UNKNOWN **v7; // rcx
  SIZE_T v8; // rcx
  struct IUnknown *v9; // rax
  __int64 v10; // rcx

  v2 = 0;
  if ( !a2 )
  {
    v5 = -2147024809;
LABEL_12:
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_13:
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v7[2], 0x5Fu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v5);
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign(this + 8, a2);
  v6 = (int *)(this + 7);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].Release)(a2, (char *)this + 56);
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, *v6);
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  v8 = 4LL * (unsigned int)*v6;
  *((_DWORD *)this + 10) = 0;
  v9 = (struct IUnknown *)CoTaskMemAlloc(v8);
  this[6] = v9;
  if ( !v9 )
  {
    v5 = -2147024882;
    goto LABEL_12;
  }
  v5 = 0;
  if ( *v6 )
  {
    do
    {
      v10 = v2++;
      *((_DWORD *)&this[6]->lpVtbl + v10) = 3;
    }
    while ( v2 < *v6 );
  }
  *((_BYTE *)this + 36) = 1;
  return (unsigned int)v5;
}
