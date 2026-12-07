/*
 * XREFs of ??0ManipulationData@@QEAA@XZ
 * Callers:
 *     ??0CManipulation@@IEAA@PEAVCComposition@@@Z
 *     ?InjectManipulation@CManipulation@@QEAAJAEBUInjectManipulationArgs@@@Z
 * Callees:
 *     ?Reset@ManipulationData@@QEAAXXZ
 */

ManipulationData *__fastcall ManipulationData::ManipulationData(ManipulationData *this)
{
  __int64 v1; // rcx

  ManipulationData::Reset(this);
  *(_BYTE *)(v1 + 180) |= 3u;
  *(_DWORD *)(v1 + 168) = 7;
  *(_DWORD *)(v1 + 172) = 7;
  *(_DWORD *)(v1 + 176) = 7;
  return (ManipulationData *)v1;
}
