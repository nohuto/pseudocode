/*
 * XREFs of ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@@Z
 * Callers:
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z
 * Callees:
 *     ??$_Construct_in_place@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YAXAEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@$$QEAV10@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(80LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<std::function<void (long)>>::`vftable';
  std::_Construct_in_place<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
    (__int64)(v5 + 4),
    a2);
  result = a1;
  *a1 = v5 + 4;
  a1[1] = v5;
  return result;
}
