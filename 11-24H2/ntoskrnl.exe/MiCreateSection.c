/*
 * XREFs of MiCreateSection
 * Callers:
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MmCreateSpecialImageSection
 * Callees:
 *     memset_0
 *     MiCreateImageOrDataSection
 *     MiCreatePagingFileMap
 *     MiFinishCreateSection
 *     MiInitializeCreateSectionPacket
 *     MiLogSectionObjectEvent
 *     MmExtendSection
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 */

__int64 __fastcall MiCreateSection(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned __int8 a8,
        ULONG_PTR a9,
        __int64 a10,
        char a11,
        int a12,
        _BYTE *a13)
{
  unsigned int i; // ebx
  int SectionPacket; // edi
  int ImageOrDataSection; // eax
  __int64 v19; // rsi
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r9
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v25[2]; // [rsp+70h] [rbp-108h] BYREF
  int v26[10]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-D0h]
  __int64 v28; // [rsp+B0h] [rbp-C8h]
  __int64 v29; // [rsp+C0h] [rbp-B8h]
  PVOID Object; // [rsp+110h] [rbp-68h]
  __int64 v31; // [rsp+130h] [rbp-48h]

  for ( i = 0; ; i = (HIBYTE(v26[0]) & 1) << 24 )
  {
    memset_0(v26, 0, 0xC8uLL);
    SectionPacket = MiInitializeCreateSectionPacket(v26, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
    if ( SectionPacket < 0 )
    {
      break;
    }
    v26[0] |= i;
    if ( !v27 && !v28 )
    {
      SectionPacket = MiCreatePagingFileMap((__int64)v26);
LABEL_6:
      if ( SectionPacket >= 0 )
      {
        SectionPacket = MiFinishCreateSection((__int64)v26);
        if ( SectionPacket >= 0 )
        {
          v19 = v29;
          v20 = Object;
          v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v29 + 24LL), -1LL, -1LL);
          v22 = v21;
          if ( ((v26[0] & 9) == 0 && (*(_DWORD *)(v19 + 56) & 0x8000) != 0 || v20[6] > v21)
            && (v23 = (LARGE_INTEGER)v20[6],
                v20[6] = v22,
                v25[0] = v23,
                SectionPacket = MmExtendSection((__int64)v20, v25, v26[0] & 1),
                SectionPacket < 0) )
          {
            ObfDereferenceObjectWithTag(v20, 'CSmM');
          }
          else
          {
            *a1 = v20;
            if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 && !*(_QWORD *)(v19 + 64) )
            {
              MiLogSectionObjectEvent((__int64)v20, 1LL);
            }
          }
        }
      }
      break;
    }
    ImageOrDataSection = MiCreateImageOrDataSection((__int64)v26);
    SectionPacket = ImageOrDataSection;
    if ( ImageOrDataSection != -1073741740 && ImageOrDataSection != -1073740682 )
    {
      goto LABEL_6;
    }
    if ( v31 )
    {
      PsDereferencePartition(v31, 1883458893LL);
    }
  }
  if ( v31 )
  {
    PsDereferencePartition(v31, 1883458893LL);
  }
  return (unsigned int)SectionPacket;
}
