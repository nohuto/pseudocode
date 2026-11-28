/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x14015AAA8
 * Callers:
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_14022A3C8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_14022A3D0 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_14022A3D8 = result;
  dword_14022A3DC = 96;
  dword_14022A3E0 = 132;
  dword_14022A3E4 = 224;
  dword_14022A3E8 = 640;
  dword_14022A3EC = 8;
  dword_14022A3F0 = 376;
  dword_14022A3F4 = 4;
  dword_14022A3F8 = 1;
  dword_14022A3FC = 2;
  return result;
}
