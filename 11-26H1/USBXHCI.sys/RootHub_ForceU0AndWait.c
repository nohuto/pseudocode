/*
 * XREFs of RootHub_ForceU0AndWait
 * Callers:
 *     RootHub_ForceU3
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_ForceU0AndWait(_QWORD *a1, int a2)
{
  unsigned int v2; // edx
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rbx
  unsigned int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edi
  int Ulong; // eax
  int v12; // edi
  int v13; // edi
  int v14; // eax
  int v15; // ebx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // edi
  int i; // edi
  unsigned int v23; // ebx
  int v24; // ecx
  __int64 v26; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  unsigned int *v28; // [rsp+80h] [rbp+8h]
  unsigned int v29; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+90h] [rbp+18h]

  v2 = a2 - 1;
  v4 = 16LL * v2;
  v5 = *(_QWORD *)(a1[1] + 88LL);
  v6 = v4 | 4;
  v30 = a1[5];
  v29 = v2;
  v28 = (unsigned int *)(v4 + v30);
  v7 = (unsigned int *)((v4 | 4) + v30);
  v8 = 120LL * v2;
  v9 = a1[6];
  if ( *(_BYTE *)(v8 + v9 + 13) == 2 )
  {
    if ( !*(_BYTE *)(v8 + v9 + 23) )
    {
      return 0;
    }
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v2);
    Ulong = XilRegister_ReadUlong(v5, v7);
    v12 = Ulong;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFCu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        Ulong);
    }
    v13 = v12 & 0xFFFEFFFF;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v13;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFDu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26);
    }
  }
  else
  {
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFEu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    v14 = XilRegister_ReadUlong(v5, v7);
    v15 = v14;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFFu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v14);
    }
    v16 = v15 & 0xFFFF0000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v16;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x100u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26);
    }
    XilRegister_WriteUlong(v5, v7, v16);
    v17 = XilRegister_ReadUlong(v5, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v17;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x101u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26);
    }
    v18 = XilRegister_ReadUlong(v5, v28);
    v19 = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v18;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x102u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26);
    }
    v20 = a1[1];
    if ( (*(_BYTE *)(v20 + 744) & 0x40) != 0 )
    {
      if ( (v19 & 0x400000) != 0 )
      {
        ++*(_DWORD *)(v20 + 928);
        ++*(_DWORD *)(v20 + 1060);
        *(_BYTE *)(v20 + 872) = 1;
      }
      v21 = 239124992;
    }
    else
    {
      v21 = 234930688;
    }
    v13 = v19 & v21 | 0x10000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v13;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x103u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26);
    }
    v6 = v4;
  }
  XilRegister_WriteUlong(v5, (_DWORD *)(v6 + v30), v13);
  RootHub_ReleaseReadModifyWriteLock((__int64)a1, v29);
  for ( i = 6400; ; --i )
  {
    v23 = XilRegister_ReadUlong(v5, v28);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = v23;
      LODWORD(v26) = 64000 - 10 * i;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x104u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v26,
        v27);
    }
    if ( v23 == -1 )
    {
      return (unsigned int)-1073741823;
    }
    v24 = v23 & 0x1E0;
    if ( (v23 & 0x1E0) == 0 )
    {
      return 0;
    }
    if ( ((v24 - 160) & 0xFFFFFF5F) == 0 && v24 != 288 || (v23 & 0x20203) != 0x203 || v24 == 128 )
    {
      return (unsigned int)-1073741823;
    }
    if ( ((v24 - 288) & 0xFFFFFFBF) == 0 )
    {
      break;
    }
    if ( (v23 & 0x10) != 0 || !i )
    {
      return (unsigned int)-1073741823;
    }
    KeStallExecutionProcessor(0xAu);
  }
  v10 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v26) = (v23 >> 5) & 0xF;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1[1] + 72LL),
      2u,
      0xBu,
      0x105u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v26);
  }
  return v10;
}
