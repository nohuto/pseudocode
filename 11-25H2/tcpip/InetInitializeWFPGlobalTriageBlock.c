/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x14015A888
 * Callers:
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_14022C3A8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_14022C3B0 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_14022C3B8 = result;
  dword_14022C3BC = 96;
  dword_14022C3C0 = 132;
  dword_14022C3C4 = 224;
  dword_14022C3C8 = 640;
  dword_14022C3CC = 8;
  dword_14022C3D0 = 376;
  dword_14022C3D4 = 4;
  dword_14022C3D8 = 1;
  dword_14022C3DC = 2;
  return result;
}
