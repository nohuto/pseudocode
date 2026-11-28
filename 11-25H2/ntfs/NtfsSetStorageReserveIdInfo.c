/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x14025349C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14004057C (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidw_EtwWriteTransfer @ 0x1400513E8 (McTemplateU0ppwwpidw_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsChangeStorageReserveId @ 0x14024DA68 (NtfsChangeStorageReserveId.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  unsigned __int16 *v9; // r9
  __int64 v10; // r11
  unsigned __int16 v11; // ax
  unsigned int v12; // r8d
  int v13; // ecx
  __int64 v14; // rax
  int v15; // esi
  bool v16; // cf
  __int64 v17; // rdi
  unsigned __int16 *v18; // r9
  __int64 v19; // r11
  unsigned __int16 v20; // ax
  unsigned int v22; // ecx
  unsigned int v23; // edi
  unsigned int v24; // r8d
  signed int *v25; // rbx
  signed int v26; // eax
  int v27; // ebx
  unsigned int v28; // [rsp+30h] [rbp-58h]
  unsigned int v29; // [rsp+50h] [rbp-38h]
  unsigned int v30; // [rsp+58h] [rbp-30h]

  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 96);
      v9 = (unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0));
      v10 = *(_QWORD *)(v8 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      v30 = *v9 >> 1;
      v28 = v11 >> 1;
      McTemplateU0ppwwpidw_EtwWriteTransfer(
        v30,
        v28,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v28,
        v10 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 4),
        v30,
        *((_QWORD *)v9 + 1));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 4525368;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v12);
    return 3221225506LL;
  }
  if ( NtfsEffectiveMode(a2) == 1 )
  {
    v13 = *(unsigned __int16 *)(a4 + 104);
    if ( (v13 & 0x312) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v14 = a4 + 16;
        v15 = a4 != 0 ? v13 : 0;
        v16 = a4 != 0;
        v17 = *(_QWORD *)(a3 + 96);
        v18 = (unsigned __int16 *)(v14 & -(__int64)v16);
        v19 = *(_QWORD *)(v17 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
          v20 = 0;
        v29 = *v18 >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          v29,
          &srsup_c3394,
          KeGetCurrentThread(),
          v17,
          *(unsigned __int16 *)(v17 + 7872) >> 1,
          *(_QWORD *)(v17 + 7880),
          v20 >> 1,
          v19 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v29,
          *((_QWORD *)v18 + 1),
          v15);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v12 = 4525393;
      goto LABEL_22;
    }
  }
  v22 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v22 < 4 )
  {
    v23 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4525400;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v24);
      return v23;
    }
    return v23;
  }
  v25 = *(signed int **)(a2 + 24);
  v26 = *v25;
  if ( (unsigned int)*v25 > 0xF )
  {
    v23 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4525408;
      goto LABEL_36;
    }
    return v23;
  }
  if ( v22 < 8 )
  {
    v27 = 0;
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v26, v27);
  }
  v27 = v25[1];
  if ( (v27 & 0xFFFFFFF0) == 0 )
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v26, v27);
  v23 = -1073741637;
  if ( NtfsStatusDebugFlags )
  {
    v24 = 4525420;
    goto LABEL_36;
  }
  return v23;
}
