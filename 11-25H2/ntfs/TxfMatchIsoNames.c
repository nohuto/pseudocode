/*
 * XREFs of TxfMatchIsoNames @ 0x1401CF450
 * Callers:
 *     TxfCheckNamePair @ 0x1401432B0 (TxfCheckNamePair.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 *     TxfCheckPathComponent @ 0x1401CE96C (TxfCheckPathComponent.c)
 *     TxfLookupNextIsoName @ 0x1401CF398 (TxfLookupNextIsoName.c)
 *     TxfCheckTargetForRename @ 0x1401CFA1C (TxfCheckTargetForRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsCollateNames @ 0x140146750 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfMatchIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  __int16 v3; // r9
  __int16 v4; // ax
  __int64 v5; // rbx
  __int16 v6; // cx
  __int16 v7; // r11
  bool v8; // di
  USHORT v9; // r9
  int v10; // r10d
  __int16 v11; // ax
  WCHAR *v12; // rdx
  USHORT v13; // ax
  __int16 v14; // cx
  WCHAR *v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  bool v19; // zf
  UNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-10h] BYREF

  v3 = *((unsigned __int8 *)a2 + 2);
  v4 = *(_WORD *)a2;
  v5 = *(_QWORD *)(*((_QWORD *)a1->TableContext + 8) + 40LL);
  v6 = *(_WORD *)a3;
  ConstantNameB = 0LL;
  v7 = v6 & 4;
  ConstantNameA = 0LL;
  v8 = v7 != 0;
  v9 = 2 * v3;
  ConstantNameB.MaximumLength = v9;
  v10 = v6 & 8;
  ConstantNameB.Length = v9;
  v11 = v4 & 3;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (WCHAR *)(a2 + 2);
    }
    else if ( v11 == 2 )
    {
      v12 = (WCHAR *)a2 + 51;
    }
    else
    {
      v12 = 0LL;
    }
  }
  else
  {
    v12 = (WCHAR *)a2[1];
  }
  v13 = 2 * *((unsigned __int8 *)a3 + 2);
  ConstantNameB.Buffer = v12;
  ConstantNameA.MaximumLength = v13;
  ConstantNameA.Length = v13;
  v14 = v6 & 3;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v15 = (WCHAR *)(a3 + 2);
    }
    else
    {
      v19 = v14 == 2;
      v15 = (WCHAR *)a3 + 51;
      if ( !v19 )
        v15 = 0LL;
    }
  }
  else
  {
    v15 = (WCHAR *)a3[1];
  }
  ConstantNameA.Buffer = v15;
  if ( v10 )
  {
    LOBYTE(a3) = v7 != 0;
    if ( (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(
                            &ConstantNameA,
                            &ConstantNameB,
                            a3,
                            *(_QWORD *)(*(_QWORD *)(v5 + 16) + 784LL)) )
      return 0LL;
LABEL_8:
    if ( (unsigned int)NtfsCollateNames(
                         *(_QWORD *)(*(_QWORD *)(v5 + 16) + 784LL),
                         *(_DWORD *)(*(_QWORD *)(v5 + 16) + 780LL),
                         &ConstantNameA.Length,
                         &ConstantNameB.Length,
                         1u,
                         v8) == -1 )
    {
      v16 = -1073741197;
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 4263702;
    }
    else
    {
      v16 = -1073741198;
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 4263699;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  if ( !v7 )
  {
    if ( v13 == v9 && !memcmp(v15, v12, v13) )
      return 0LL;
    goto LABEL_8;
  }
  if ( !FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v8, *(PCWCH *)(*(_QWORD *)(v5 + 16) + 784LL)) )
    goto LABEL_8;
  return 0LL;
}
