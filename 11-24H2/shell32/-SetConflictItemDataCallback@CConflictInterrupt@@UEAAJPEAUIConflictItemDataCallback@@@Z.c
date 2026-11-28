/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x180339050
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803349C4 (WPP_SF_q.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictInterrupt::SetConflictItemDataCallback(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v5; // rcx
  int v6; // eax

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
      (__int64)a2);
  ATL::AtlComPtrAssign(this + 7, a2);
  v4 = 0;
  if ( !this[7] )
  {
    v5 = this[6];
    if ( v5 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *))v5->lpVtbl[1].Release)(v5);
      v4 = v6;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
          v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
