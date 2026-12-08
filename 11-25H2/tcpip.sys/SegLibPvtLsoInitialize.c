/*
 * XREFs of SegLibPvtLsoInitialize
 * Callers:
 *     SegLibCreateMultiNbNblClone
 * Callees:
 *     Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline
 *     SegLibPvtGetTcpDataOffset
 */

__int64 __fastcall SegLibPvtLsoInitialize(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  PVOID v7; // rbx
  unsigned int v8; // esi
  char v12; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  NTSTATUS TcpDataOffset; // ebp
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // rcx
  char v18; // r8
  unsigned __int64 v19; // rax
  char v20; // r8
  unsigned int v21; // eax

  LODWORD(v7) = a5;
  v8 = 0;
  if ( !a5 )
  {
    v7 = a2->NetBufferListInfo[2];
  }
  v12 = 1;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = (unsigned int)v7 & 0xFFFFF;
    if ( ((unsigned int)v7 & 0xFFFFF) == 0 )
    {
      return (unsigned int)-1071448043;
    }
  }
  *(_BYTE *)(a1 + 26) = a3;
  v15 = ((unsigned int)v7 >> 20) & 0x3FF;
  *(_WORD *)(a1 + 22) = v15;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(a2->FirstNetBuffer, v15, (USHORT *)(a1 + 24));
  if ( TcpDataOffset < 0 )
  {
    return (unsigned int)TcpDataOffset;
  }
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
  {
    v16 = Feature_NVBugFixes2611__private_featureState & 1;
  }
  else
  {
    v16 = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v16 )
  {
    v8 = (unsigned int)v7 & 0xFFFFF;
  }
  v17 = *(unsigned __int8 *)(a1 + 26) + 20LL;
  v18 = *(_BYTE *)(a1 + 27) & 0xDF ^ (32 * (a7 & 1));
  *(_DWORD *)a1 = v8;
  v19 = *(unsigned __int16 *)(a1 + 22);
  v20 = v18 & 0xEF;
  *(_BYTE *)(a1 + 27) = v20;
  if ( v17 > v19 )
  {
    return (unsigned int)-1071448043;
  }
  else
  {
    v21 = *(_DWORD *)(a2->Link.Region + 24) - *(unsigned __int16 *)(a1 + 24);
    *(_QWORD *)(a1 + 4) = v21;
    if ( v21 )
    {
      *(_DWORD *)(a1 + 8) = (v21 - 1) / v8;
    }
    if ( ((unsigned int)v7 & 0x40000000) == 0 || (int)v7 >= 0 )
    {
      v12 = 0;
    }
    *(_WORD *)(a1 + 20) = a6;
    *(_BYTE *)(a1 + 27) = v12 & 0xF7 | v20 & 0xF6;
  }
  return (unsigned int)TcpDataOffset;
}
