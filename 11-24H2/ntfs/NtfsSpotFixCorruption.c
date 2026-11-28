/*
 * XREFs of NtfsSpotFixCorruption @ 0x1400CCB64
 * Callers:
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsProcessPseudoCorruption @ 0x1400BBA4C (NtfsProcessPseudoCorruption.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 */

__int64 __fastcall NtfsSpotFixCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  __int64 v6; // xmm1_8
  __int64 result; // rax
  signed int v8; // ebx
  int v9; // ecx
  int v10; // r9d
  signed int v11; // eax
  __int64 *v12; // rdx
  char v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15[10]; // [rsp+58h] [rbp-50h] BYREF
  char v16; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v17; // [rsp+C8h] [rbp+20h]

  v17 = a4;
  v13 = 0;
  v16 = 0;
  v14 = 0LL;
  *(_OWORD *)v15 = *a3;
  v6 = v15[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, v15, 0x10000000, &v16);
  v8 = result;
  if ( v16 )
    return result;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v13 = 1;
  }
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v8 = (v9 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFEB8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFD92
      && ((v9 & 0x20) != 0 ? -1073741729 : -1073741500) > 1u
      && (unsigned int)v8 < 0xFFFFFFED
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFE6A
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA3
      && (unsigned int)(v8 + 2147483643) > 1
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFE95 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x4230CFu);
    }
    NtfsDecideCorruption(a1, a2, v15, 17, v8 | 0x10000000, 0LL, 0);
    goto LABEL_36;
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4230E1u);
    NtfsDecideCorruption(a1, a2, v15, 0, -805306206, 0LL, 0);
    goto LABEL_36;
  }
  if ( _bittest16((const signed __int16 *)(v6 + 2), 0xBu) && (*(_DWORD *)(a2 + 6904) & 0x200) != 0 )
  {
    v10 = 6;
LABEL_13:
    v11 = NtfsDecideCorruption(a1, a2, v15, v10, 0x10000000, 0LL, 0);
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a2 + 6904) & 0x3000) != 0 )
  {
    v10 = 2;
    goto LABEL_13;
  }
  v12 = (__int64 *)(a2 + 184);
  if ( !*(_QWORD *)(a2 + 184) )
  {
    v8 = -1073739765;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x423116u);
      v12 = (__int64 *)(a2 + 184);
    }
  }
  if ( v8 >= 0 )
  {
    v8 = NtfsCorruptLogPutRecord(a1, *v12, v6, *(_DWORD *)(v6 + 4), &v14, 0LL);
    if ( v8 >= 0 )
    {
      NtfsDecideCorruption(a1, a2, v15, 5, 0x10000000, 0LL, 0);
      goto LABEL_36;
    }
  }
  v11 = NtfsDecideCorruption(a1, a2, v15, 7, v8 | 0x10000000u, 0LL, 0);
LABEL_14:
  v8 = v11;
LABEL_36:
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v17 )
    *v17 = v14;
  return (unsigned int)v8;
}
