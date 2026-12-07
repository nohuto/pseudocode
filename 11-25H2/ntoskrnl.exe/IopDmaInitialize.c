/*
 * XREFs of IopDmaInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall IopDmaInitialize(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h]

  qword_140F8C1B8 = (__int64)IopIrqUnpackRequirement;
  qword_140F8C1C0 = (__int64)IopDmaPackResource;
  qword_140F8C1C8 = (__int64)IopDmaUnpackResource;
  qword_140F8C1D0 = (__int64)IopDmaScoreRequirement;
  qword_140F8C250 = (__int64)IopDmaOverrideConflict;
  return ArbInitializeArbiterInstance((__int64)&IopRootDmaArbiter, a2, 4, (__int64)L"RootDMA", v3, 0LL);
}
