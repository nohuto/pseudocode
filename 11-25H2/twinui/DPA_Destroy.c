/*
 * XREFs of DPA_Destroy @ 0x18000CE50
 * Callers:
 *     DPA_DestroyCallback @ 0x18004DD70 (DPA_DestroyCallback.c)
 *     ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ @ 0x1800D94F8 (--1-$CDPA_Base@VCAutoplayUIData@@V-$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010DDD4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x180271B98 (--1-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QE.c)
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180288B2C (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x1803939F4 (-Clone@BUCKET@@QEBAPEAU1@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x180393B04 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800AD618 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v3; // r8

  if ( !hdpa )
    return 1;
  v3 = (void *)*((_QWORD *)hdpa + 1);
  return (!v3 || HeapFree(*((HANDLE *)hdpa + 2), 0, v3) || (int)ResultFromKnownLastError() >= 0)
      && CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
}
