/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z
 */

char **__fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(char **a1, __int64 a2)
{
  std::vector<int>::operator=(a1, a2);
  std::vector<int>::operator=(a1 + 3, a2 + 24);
  std::vector<int>::operator=(a1 + 6, a2 + 48);
  return a1;
}
