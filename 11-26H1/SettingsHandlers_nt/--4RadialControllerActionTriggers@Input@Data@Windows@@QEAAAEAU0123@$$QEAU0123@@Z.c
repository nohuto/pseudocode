/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210C60
 * Callers:
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210D38 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210E04 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180210BD8 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(_QWORD *a1, _QWORD *a2)
{
  std::vector<int>::operator=(a1, a2);
  std::vector<int>::operator=(a1 + 3, a2 + 3);
  std::vector<int>::operator=(a1 + 6, a2 + 6);
  return a1;
}
