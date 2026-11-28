/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18024125C
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180241308 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180246714 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802471DC (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180241184 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char **__fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(char **a1, __int64 a2)
{
  std::vector<int>::operator=(a1, a2);
  std::vector<int>::operator=(a1 + 3, a2 + 24);
  std::vector<int>::operator=(a1 + 6, a2 + 48);
  return a1;
}
