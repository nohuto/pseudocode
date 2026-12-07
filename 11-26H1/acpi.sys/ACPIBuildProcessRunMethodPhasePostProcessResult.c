/*
 * XREFs of ACPIBuildProcessRunMethodPhasePostProcessResult
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     FreeDataBuffs
 *     ParseDLMObjectInternal
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhasePostProcessResult(__int64 a1)
{
  bool v1; // zf
  _QWORD *v3; // rdi
  __int64 v4; // r15
  unsigned int *v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // ebp
  __int64 v8; // r15
  _DWORD *v9; // rax
  __int64 v10; // r12
  __int64 v11; // r13
  char v12; // r8
  const char *v13; // rax
  const char *v14; // rdx
  __int64 v15; // rcx

  v1 = (*(_DWORD *)(a1 + 84) & 0x100) == 0;
  v3 = *(_QWORD **)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 9;
  if ( !v1 )
  {
    v4 = a1 + 88;
    if ( *(_WORD *)(a1 + 90) == 4 )
    {
      v5 = *(unsigned int **)(a1 + 120);
      v6 = 0LL;
      v7 = *v5;
      if ( *v5 )
      {
        v8 = **(_QWORD **)(a1 + 56);
        do
        {
          if ( HIWORD(v5[10 * v6 + 2]) != 4 )
          {
            break;
          }
          v9 = *(_DWORD **)&v5[10 * v6 + 10];
          if ( *v9 > 1u )
          {
            v10 = (__int64)(v9 + 2);
            v11 = (__int64)(v9 + 12);
            while ( (unsigned int)ParseDLMObjectInternal(a1, v8, v10, v11) == -1073741802 )
            {
              ;
            }
          }
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < v7 );
        v4 = a1 + 88;
      }
    }
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(v4, 1uLL);
  }
  v12 = 0;
  v13 = byte_140073290;
  v14 = byte_140073290;
  if ( v3 )
  {
    v15 = v3[1];
    v12 = (char)v3;
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v13 = (const char *)v3[76];
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v14 = (const char *)v3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x44u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v12,
      v13,
      v14);
  }
  ACPIBuildCompleteMustSucceed(0LL, 0, 0LL, a1);
  return 0LL;
}
