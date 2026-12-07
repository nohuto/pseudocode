/*
 * XREFs of ACPIBuildProcessDevicePhasePrx
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDevicePowerNodes
 *     ACPIWriteEventLogEntry
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dLqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  ULONG_PTR v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // r14
  __int64 v9; // r12
  __int64 *v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rax
  const char *v13; // rcx
  __int64 v14; // r8
  int v16; // [rsp+20h] [rbp-68h]

  v4 = a1 + 80;
  v5 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  v7 = (unsigned int)(*(_DWORD *)(a1 + 28) - 19) >> 1;
  *(_DWORD *)(a1 + 32) = ((*(_DWORD *)(a1 + 28) - 19) & 0xFFFFFFFE) + 20;
  v9 = (unsigned int)(v7 + 1);
  if ( *(_QWORD *)(v5 + 8 * v9 + 456) || *(_QWORD *)(v5 + 8 * v9 + 408) )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      goto LABEL_4;
    }
    dword_14008BD48 = 0;
    pszDest = 0;
LABEL_11:
    FreeDataBuffs(v4, 1uLL);
    goto LABEL_4;
  }
  *(_QWORD *)(v5 + 8 * v9 + 456) = AMLIGetNamedChild(*(__int64 **)(v5 + 760), *(_DWORD *)&aPs0Ps1Ps2[4 * v7]);
  v10 = *(__int64 **)(a1 + 56);
  if ( v10 )
  {
    if ( *(_WORD *)(a1 + 82) != 4 )
    {
      ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      goto LABEL_4;
    }
    v6 = ACPIBuildDevicePowerNodes(v5, v10, v4, v9);
    dword_14008BD48 = 0;
    pszDest = 0;
    goto LABEL_11;
  }
LABEL_4:
  v11 = 0LL;
  v12 = byte_140073290;
  v13 = byte_140073290;
  if ( v5 )
  {
    v14 = *(_QWORD *)(v5 + 8);
    v11 = v5;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(v5 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(v5 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      (__int64)&WPP_RECORDER_INITIALIZED,
      a4,
      v16,
      v7,
      v6,
      v11,
      v12,
      v13);
  }
  ACPIBuildCompleteMustSucceed(0LL, v6, 0LL, a1);
  return v6;
}
