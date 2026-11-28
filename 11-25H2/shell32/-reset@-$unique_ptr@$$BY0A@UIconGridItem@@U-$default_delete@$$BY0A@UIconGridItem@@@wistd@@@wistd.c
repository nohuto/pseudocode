/*
 * XREFs of ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18003BD30
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18003AC70 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18003BE30 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180093374 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801B6664 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x1801BFD3C (--1DesktopData@@QEAA@XZ.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D0FE4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1805B97D4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(void **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = (char *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 0x20uLL, *((_QWORD *)v1 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v2, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v2 + 8));
  }
}
