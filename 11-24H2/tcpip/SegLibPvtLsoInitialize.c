/*
 * XREFs of SegLibPvtLsoInitialize @ 0x1400C4258
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1400C43B4 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     SegLibPvtGetTcpDataOffset @ 0x1400C86E8 (SegLibPvtGetTcpDataOffset.c)
 *     Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline @ 0x1401B5CDC (Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall SegLibPvtLsoInitialize(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5, __int16 a6, char a7)
{
  __int64 v7; // rbx
  unsigned int v8; // esi
  char v12; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int TcpDataOffset; // ebp
  int v15; // eax
  unsigned __int64 v16; // rcx
  char v17; // r8
  unsigned __int64 v18; // rax
  char v19; // r8
  unsigned int v20; // eax

  LODWORD(v7) = a5;
  v8 = 0;
  if ( !a5 )
    v7 = *(_QWORD *)(a2 + 160);
  v12 = 1;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = v7 & 0xFFFFF;
    if ( (v7 & 0xFFFFF) == 0 )
      return (unsigned int)-1071448043;
  }
  *(_BYTE *)(a1 + 26) = a3;
  *(_WORD *)(a1 + 22) = ((unsigned int)v7 >> 20) & 0x3FF;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(*(PNET_BUFFER *)(a2 + 8));
  if ( TcpDataOffset < 0 )
    return (unsigned int)TcpDataOffset;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
    v15 = Feature_NVBugFixes2611__private_featureState & 1;
  else
    v15 = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  if ( !v15 )
    v8 = v7 & 0xFFFFF;
  v16 = *(unsigned __int8 *)(a1 + 26) + 20LL;
  v17 = *(_BYTE *)(a1 + 27) & 0xDF ^ (32 * (a7 & 1));
  *(_DWORD *)a1 = v8;
  v18 = *(unsigned __int16 *)(a1 + 22);
  v19 = v17 & 0xEF;
  *(_BYTE *)(a1 + 27) = v19;
  if ( v16 > v18 )
  {
    return (unsigned int)-1071448043;
  }
  else
  {
    v20 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - *(unsigned __int16 *)(a1 + 24);
    *(_QWORD *)(a1 + 4) = v20;
    if ( v20 )
      *(_DWORD *)(a1 + 8) = (v20 - 1) / v8;
    if ( (v7 & 0x40000000) == 0 || (int)v7 >= 0 )
      v12 = 0;
    *(_WORD *)(a1 + 20) = a6;
    *(_BYTE *)(a1 + 27) = v12 & 0xF7 | v19 & 0xF6;
  }
  return (unsigned int)TcpDataOffset;
}
