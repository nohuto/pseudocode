/*
 * XREFs of NtfsCreateCorruptLog @ 0x1402242B8
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x140222F74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsCalcCorruptLogSize @ 0x140222E48 (NtfsCalcCorruptLogSize.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  char v5; // r15
  const UNICODE_STRING *v8; // r12
  __int64 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r15
  signed int Attribute; // ebx
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // r8d
  int v17; // r15d
  __int64 v19; // [rsp+A8h] [rbp-B8h] BYREF
  int v20; // [rsp+B0h] [rbp-B0h]
  __int64 *v21; // [rsp+B8h] [rbp-A8h]
  __int64 v22[11]; // [rsp+C8h] [rbp-98h] BYREF

  v4 = a4;
  v5 = a3;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !v5 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 176);
  if ( !v5 )
    v9 = (__int64 *)(a2 + 184);
  v21 = v9;
  v20 = v4;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v4, 0);
  if ( !v11 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391485;
    goto LABEL_12;
  }
  NtfsInitializeDirectory(a1, v11, 0LL, 0, &v19);
  if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    v12 = v19;
    NtfsUpdateScbFromAttribute(a1, v19, v22[0]);
    Attribute = NtfsSetCcFileSizes(*(_QWORD *)(v12 + 280), v12, v12 + 24);
    if ( Attribute < 0 )
      goto LABEL_28;
    v5 = a3;
  }
  NtfsCleanupAttributeContext(v10, v22);
  memset(v22, 0, sizeof(v22));
  v14 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v20, 0);
  v15 = v14;
  v10 = 0LL;
  if ( v14 )
  {
    if ( NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v22) )
    {
      Attribute = NtOfsCreateAttributeEx(a1, v15, v8, 128, 2, 1, v9);
      if ( Attribute >= 0 )
      {
        Attribute = 0x40000000;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 4391588;
          goto LABEL_12;
        }
      }
    }
    else
    {
      if ( !a4 )
      {
        Attribute = -1073741275;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_28;
        v16 = 4391639;
        goto LABEL_12;
      }
      v17 = NtfsCalcCorruptLogSize(a2, v5);
      if ( !v17 )
      {
        Attribute = -1073739765;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_28;
        v16 = 4391630;
        goto LABEL_12;
      }
      Attribute = NtOfsCreateAttributeEx(a1, v15, v8, 128, 0, 1, v9);
      if ( Attribute >= 0 )
        NtfsResizeCorruptLog(a1, *v9, v17);
    }
  }
  else
  {
    Attribute = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      v16 = 4391550;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v10, v22);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v19 )
  {
    NtfsDeleteInternalAttributeStream(a1, v19, 1, 0);
  }
  else if ( v11 )
  {
    NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
