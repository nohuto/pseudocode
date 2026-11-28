/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180120E30
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800D75B4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x180120DA8 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUndockContext::CreateInstance(struct IUnknown *a1, int a2, CUndockContext **a3)
{
  CUndockContext *v6; // rax
  CUndockContext *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CUndockContext *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_DWORD *)v6 + 2) = a2;
    v8 = CMarshaledInterface::Marshal((__int64 *)v6, &GUID_157733fd_a592_42e5_b594_248468c5a81b, a1, 1);
    if ( v8 < 0 )
      CUndockContext::`scalar deleting destructor'(v7);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
