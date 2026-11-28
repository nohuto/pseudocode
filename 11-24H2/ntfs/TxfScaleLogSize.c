/*
 * XREFs of TxfScaleLogSize @ 0x1402851E0
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028486C (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall TxfScaleLogSize(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v4; // r11
  unsigned int v9; // r9d
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r10
  unsigned int v12; // eax
  int v13; // r14d
  int v14; // esi
  int v15; // r10d
  __int64 v16; // rdx
  unsigned int v17; // edx
  unsigned __int64 v18; // rcx
  int v20; // edx
  int v21; // ecx
  unsigned __int64 v22; // r8
  __int64 v23; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  v9 = 0x200000;
  v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 480) + 209715200) >> *(_DWORD *)(v4 + 488);
  v11 = *(_QWORD *)(v4 + 296) / 10LL;
  v12 = *(_DWORD *)(v4 + 356);
  if ( v12 < 0x200000 )
  {
    v14 = 0x40000;
    v13 = 0x200000;
    if ( v12 < 0x40000 )
      goto LABEL_5;
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 356);
    v13 = v9;
  }
  v14 = *(_DWORD *)(v4 + 356);
LABEL_5:
  *a3 = 10485760;
  *a4 = 20LL;
  if ( v10 <= v11 )
  {
    v15 = *(_DWORD *)(v4 + 488);
    v16 = *(_QWORD *)(v4 + 296) / 2000LL;
    if ( (__int64)((unsigned __int64)(*a3 + *(_DWORD *)(v4 + 480)) >> v15) > v16 )
    {
      v17 = (_DWORD)v16 << v15;
      if ( v17 <= v9 )
        v17 = v13;
      *a3 = v17;
      v18 = 4LL;
      if ( v10 / ((unsigned __int64)(v17 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488)) > 4 )
        v18 = v10 / ((unsigned __int64)(v17 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488));
      *a4 = v18;
    }
    return 0LL;
  }
  *a3 = v9;
  *a4 = v11 / ((unsigned __int64)(v9 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488));
  v20 = *(_DWORD *)(v4 + 480);
  v21 = *(_DWORD *)(v4 + 488);
  if ( (unsigned __int64)(v20 + 4 * *a3) >> v21 <= v11 )
    return 0LL;
  v22 = v11 >> 2;
  if ( (unsigned __int64)(unsigned int)(v20 + 4 * v14) >> v21 <= v11 )
  {
    *a4 = 4LL;
    *a3 = (_DWORD)v22 << *(_DWORD *)(v4 + 488);
    return 0LL;
  }
  NtfsAllocateDiskFullContext(a2, (unsigned int)((_DWORD)v22 << v21), 0x27E00286779LL);
  *a3 = 0;
  *a4 = 0LL;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    McTemplateU0spj_EtwWriteTransfer(v23, &txfcallbacks_c26494, "TxfScaleLogSize", a1, a1 + 672);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x286786u);
  return 3221225599LL;
}
