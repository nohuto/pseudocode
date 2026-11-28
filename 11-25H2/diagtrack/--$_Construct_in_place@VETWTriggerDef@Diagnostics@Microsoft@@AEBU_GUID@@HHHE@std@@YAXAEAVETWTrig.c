/*
 * XREFs of ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAH22$$QEAE@Z @ 0x180267150
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180267200 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ETWTriggerDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
        Microsoft::Diagnostics::ETWTriggerDef *a1,
        const struct _GUID *a2,
        int *a3,
        int *a4,
        int *a5,
        char *a6)
{
  return Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(a1, a2, *a3, *a4, *a5, *a6);
}
