/*
 * XREFs of ?Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1803B2330
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CControlPanelAssocHandler@@QEAA@XZ @ 0x1803B03B0 (--0CControlPanelAssocHandler@@QEAA@XZ.c)
 */

__int64 __fastcall CControlPanelEnumHandlers::Next(
        CControlPanelEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  CControlPanelAssocHandler *v9; // rax
  struct IAssocHandler *v10; // rax

  v8 = -2147467259;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, a2);
  if ( a2 && !*((_DWORD *)this + 3) && a3 )
  {
    *((_DWORD *)this + 3) = 1;
    v9 = (CControlPanelAssocHandler *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *((_OWORD *)v9 + 1) = 0LL;
      v10 = (struct IAssocHandler *)CControlPanelAssocHandler::CControlPanelAssocHandler(v9);
      *a3 = v10;
      if ( v10 )
      {
        if ( a4 )
          *a4 = 1;
        return a2 != 1;
      }
    }
    else
    {
      *a3 = 0LL;
    }
    return (unsigned int)-2147024882;
  }
  return v8;
}
