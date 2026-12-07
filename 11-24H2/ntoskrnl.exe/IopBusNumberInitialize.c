/*
 * XREFs of IopBusNumberInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall IopBusNumberInitialize(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h]

  qword_140F8BE38 = (__int64)IopBusNumberUnpackRequirement;
  qword_140F8BE40 = (__int64)IopBusNumberPackResource;
  qword_140F8BE48 = (__int64)IopBusNumberUnpackResource;
  qword_140F8BE50 = (__int64)IopBusNumberScoreRequirement;
  return ArbInitializeArbiterInstance((__int64)&IopRootBusNumberArbiter, a2, 6, (__int64)L"RootBusNumber", v3, 0LL);
}
