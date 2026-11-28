/*
 * XREFs of NtfsVerifyCorruption @ 0x14029CF74
 * Callers:
 *     NtfsProcessAttachedCorruptions @ 0x14019F5E8 (NtfsProcessAttachedCorruptions.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsProcessPseudoCorruption @ 0x1400BBA4C (NtfsProcessPseudoCorruption.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerSpotVerify @ 0x1400CD0C8 (NtfsTriggerSpotVerify.c)
 */

__int64 __fastcall NtfsVerifyCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  __int64 v6; // xmm1_8
  __int64 result; // rax
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // ebx
  __int16 v11; // cx
  __int64 *v12; // rdx
  int v13; // r9d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // cf
  int v18; // [rsp+20h] [rbp-88h]
  char v19; // [rsp+40h] [rbp-68h]
  __int64 v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21[10]; // [rsp+58h] [rbp-50h] BYREF
  char v22; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v23; // [rsp+C8h] [rbp+20h]

  v23 = a4;
  v19 = 0;
  v22 = 0;
  v20 = 0LL;
  *(_OWORD *)v21 = *a3;
  v6 = v21[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, v21, 0x10000000, &v22);
  v8 = result;
  if ( v22 )
    return result;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v19 = 1;
  }
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v10 = (v9 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFEB8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFD92
      && ((v9 & 0x20) != 0 ? -1073741729 : -1073741500) > 1u
      && v10 < 0xFFFFFFED
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFE6A
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA3
      && v10 + 2147483643 > 1
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFE95 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x422FB9u);
    }
    NtfsDecideCorruption(a1, a2, v21, 17, v10 | 0x10000000, 0LL, 0);
    goto LABEL_39;
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x422FCBu);
    NtfsDecideCorruption(a1, a2, v21, 0, -805306206, 0LL, 0);
    goto LABEL_39;
  }
  v11 = *(_WORD *)(v6 + 2);
  if ( (v11 & 0x100) != 0 || (v11 & 0x800) != 0 && _bittest((const signed __int32 *)(a2 + 6904), 0xBu) )
  {
    v15 = a2;
    v18 = 0x10000000;
    v17 = (v11 & 0x1000) != 0;
    v16 = a1;
    v13 = 10;
    if ( !v17 )
      v13 = 3;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a2 + 6904) & 0x9000) != 0 )
  {
    v18 = 0x10000000;
    v13 = 2;
    goto LABEL_22;
  }
  v12 = (__int64 *)(a2 + 176);
  if ( !*(_QWORD *)(a2 + 176) )
  {
    v8 = -1073739765;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x42300Fu);
      v12 = (__int64 *)(a2 + 176);
    }
  }
  if ( v8 < 0 || (v8 = NtfsCorruptLogPutRecord(a1, *v12, v6, *(_DWORD *)(v6 + 4), &v20, 0LL), v8 < 0) )
  {
    v18 = v8 | 0x10000000;
    v13 = 4;
LABEL_22:
    v15 = a2;
    v16 = a1;
LABEL_25:
    v14 = NtfsDecideCorruption(v16, v15, v21, v13, v18, 0LL, 0);
    goto LABEL_26;
  }
  NtfsUninitializeCorruptionReference((__int64)v21);
  v14 = NtfsTriggerSpotVerify(a1, a2, dword_140099828);
LABEL_26:
  v10 = v14;
LABEL_39:
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v23 )
    *v23 = v20;
  return v10;
}
