/*
 * XREFs of ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180014090
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180013F48 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180013104 (-_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CReadingPaneHostUpdateWorkItem@@AEAA@XZ @ 0x1802221E0 (--0CReadingPaneHostUpdateWorkItem@@AEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::CreateInstance(
        const struct READINGPANEHOST_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CReadingPaneHostUpdateWorkItem *v4; // rax
  int v5; // edi
  CReadingPaneHostUpdateWorkItem *updated; // rax
  CReadingPaneHostUpdateWorkItem *v8; // rbx

  *a2 = 0LL;
  v4 = (CReadingPaneHostUpdateWorkItem *)operator new(0xC0uLL);
  if ( v4 && (updated = CReadingPaneHostUpdateWorkItem::CReadingPaneHostUpdateWorkItem(v4), (v8 = updated) != 0LL) )
  {
    v5 = CReadingPaneHostUpdateWorkItem::_Initialize(updated, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CReadingPaneHostUpdateWorkItem *, GUID *, struct IFrameWorkItem **))v8)(
             v8,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CReadingPaneHostUpdateWorkItem *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
