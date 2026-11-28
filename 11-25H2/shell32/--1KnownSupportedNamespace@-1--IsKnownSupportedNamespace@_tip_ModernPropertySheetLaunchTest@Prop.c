/*
 * XREFs of ??1KnownSupportedNamespace@?1??IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4ModernPropertySheetManagerType@3@AEBU_GUID@@@Z@QEAA@XZ @ 0x1803E8C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::IsKnownSupportedNamespace'::`2'::KnownSupportedNamespace::~KnownSupportedNamespace(
        _QWORD *a1,
        __int64 a2)
{
  char *v2; // rbx
  char *v3; // rcx

  v2 = (char *)(a1 + 2);
  v3 = (char *)a1[9];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != v2;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *((_QWORD *)v2 + 7) = 0LL;
  }
}
