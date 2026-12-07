/*
 * XREFs of xxxGetScrollBarInfo
 * Callers:
 *     NtUserGetScrollBarInfo
 * Callees:
 *     CalcSBStuff
 *     GetObjectIdString
 *     GetWndSBDisableFlags
 *     memset_0
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qsllll
 */

__int64 __fastcall xxxGetScrollBarInfo(__int64 *a1, int a2, int *a3)
{
  int v3; // r14d
  __int64 *v5; // rsi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // r13
  bool v8; // al
  __int64 v9; // r15
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  void *v13; // r9
  int v14; // edi
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edi
  int v19; // ecx
  __int64 v20; // rcx
  char v21; // di
  char v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rax
  char WndSBDisableFlags; // bl
  __int64 v27; // rdx
  int v28; // edx
  int v29; // r10d
  int v30; // edx
  int v31; // r8d
  int v32; // r11d
  __int64 *v33; // r9
  char v34; // al
  __int64 *v35; // rbx
  int v36; // ecx
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  int v40; // edx
  bool v41; // al
  unsigned int *v42; // rcx
  __int64 v43; // rax
  char v44; // bl
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-A9h]
  __int64 v47; // [rsp+28h] [rbp-A1h]
  __int64 v48; // [rsp+30h] [rbp-99h]
  __int64 v49; // [rsp+38h] [rbp-91h]
  __int64 v50; // [rsp+40h] [rbp-89h]
  int v51[4]; // [rsp+A0h] [rbp-29h] BYREF
  int v52; // [rsp+B0h] [rbp-19h]
  int v53; // [rsp+B4h] [rbp-15h]
  int v54; // [rsp+B8h] [rbp-11h]
  int v55; // [rsp+BCh] [rbp-Dh]
  int v56; // [rsp+C4h] [rbp-5h]
  int v57; // [rsp+C8h] [rbp-1h]
  int v58; // [rsp+D0h] [rbp+7h]
  int v59; // [rsp+D4h] [rbp+Bh]
  char v62; // [rsp+140h] [rbp+77h]
  char v63; // [rsp+140h] [rbp+77h]
  char v64; // [rsp+148h] [rbp+7Fh]
  char v65; // [rsp+148h] [rbp+7Fh]

  v3 = a2;
  v5 = a1;
  memset_0(v51, 0, 0x40uLL);
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v62 = v8;
  v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *v5;
    LOBYTE(v6) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState(v6);
    GetObjectIdString(a2, v11, v12, *(_QWORD *)(UserSessionState + 56744));
    HIDWORD(v50) = HIDWORD(v9);
    WPP_RECORDER_AND_TRACE_SF_qsllll(
      WPP_GLOBAL_Control->Logger,
      v62,
      v64,
      v13,
      v46,
      v47,
      0xAu,
      (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids);
    v5 = a1;
    v3 = a2;
  }
  v14 = *a3;
  if ( *a3 == 60 )
  {
    *(_OWORD *)(a3 + 9) = 0LL;
    *(_QWORD *)(a3 + 13) = 0LL;
    if ( v3 == -5 )
    {
      v17 = v5[5];
      v18 = 1;
      if ( (*(_BYTE *)(v17 + 30) & 0x20) != 0 )
      {
        LOWORD(v19) = 0;
        if ( (*(_BYTE *)(v17 + 16) & 2) == 0 )
        {
          a3[9] = 0x10000;
          LOWORD(v19) = 0;
        }
LABEL_24:
        if ( (v19 & 0x8000) != 0 )
        {
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = *v5;
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v24 + 56744),
              4u,
              9u,
              0xDu,
              (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
              v23);
          }
          return 1LL;
        }
LABEL_36:
        WndSBDisableFlags = GetWndSBDisableFlags(v5, v18);
        if ( (a3[9] & 0x10000) != 0
          || (CalcSBStuff((const struct tagWND *)v5, v51, v18), v27 = v5[5], (*(_BYTE *)(v27 + 26) & 0x40) == 0) )
        {
          v30 = v55;
          v29 = v54;
        }
        else
        {
          v28 = *(_DWORD *)(v27 + 96) - *(_DWORD *)(v27 + 88);
          if ( !v18 )
          {
            v29 = v54;
            v31 = v28 - v53;
            v32 = v28 - v52;
            v30 = v55;
            goto LABEL_43;
          }
          v29 = v28 - v55;
          v30 = v28 - v54;
        }
        v31 = v52;
        v32 = v53;
LABEL_43:
        if ( (WndSBDisableFlags & 1) != 0 )
        {
          a3[10] |= 1u;
          a3[11] |= 1u;
        }
        if ( (WndSBDisableFlags & 2) != 0 )
        {
          a3[14] |= 1u;
          a3[13] |= 1u;
        }
        if ( (WndSBDisableFlags & 3) == 3 )
        {
          a3[9] |= 1u;
        }
        v33 = v5 + 5;
        v34 = *(_BYTE *)(v5[5] + 22);
        if ( (v34 & 0x10) == 0 )
        {
          goto LABEL_61;
        }
        if ( v3 == -5 )
        {
          if ( (v34 & 0x20) == 0 )
          {
LABEL_61:
            if ( (a3[9] & 0x10000) == 0 )
            {
              if ( v18 )
              {
                a3[1] = v29;
                a3[2] = v31;
                a3[3] = v30;
                a3[4] = v32;
              }
              else
              {
                a3[2] = v29;
                v29 = v31;
                a3[1] = v31;
                a3[3] = v32;
                a3[4] = v30;
              }
              v36 = *(_DWORD *)(*v33 + 88);
              v37 = *(_DWORD *)(*v33 + 92);
              a3[3] += v36;
              a3[4] += v37;
              a3[2] += v37;
              v38 = v29 + v36;
              v39 = v56;
              v40 = v58;
              a3[1] = v38;
              a3[5] = v39 - v31;
              a3[6] = v59 - v31;
              a3[7] = v40 - v31;
              if ( v59 == v39 )
              {
                a3[11] |= 0x8000u;
              }
              if ( v40 == v57 )
              {
                a3[13] |= 0x8000u;
              }
            }
            v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v42 = &WPP_RECORDER_INITIALIZED;
            v63 = v41;
            v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              v43 = W32GetUserSessionState(v42);
              WPP_RECORDER_AND_TRACE_SF_qddddddddd(
                WPP_GLOBAL_Control->Logger,
                v63,
                v65,
                *(void **)(v43 + 56744),
                v46,
                v47,
                v48,
                v49);
            }
            return 1LL;
          }
          v33 = v5 + 5;
        }
        v35 = v5 + 5;
        if ( (v34 & 1) != 0 )
        {
          a3[10] |= 8u;
          v35 = v33;
        }
        v33 = v5 + 5;
        if ( (*(_BYTE *)(v5[5] + 22) & 2) != 0 )
        {
          a3[11] |= 8u;
          v33 = v35;
        }
        if ( (*(_BYTE *)(*v33 + 22) & 4) != 0 )
        {
          a3[13] |= 8u;
        }
        if ( (*(_BYTE *)(*v33 + 22) & 8) != 0 )
        {
          a3[14] |= 8u;
          v33 = v5 + 5;
        }
        goto LABEL_61;
      }
    }
    else
    {
      if ( v3 != -6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v50) = v3;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v7,
            v44,
            *(void **)(v45 + 56744),
            2u,
            9u,
            0xCu,
            (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
            v50);
        }
        goto LABEL_84;
      }
      v20 = v5[5];
      v18 = 0;
      if ( (*(_BYTE *)(v20 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v20 + 16) & 4) == 0 )
        {
          a3[9] = 0x10000;
        }
        goto LABEL_36;
      }
    }
    a3[9] |= 0x8000u;
    v19 = a3[9];
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v7 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v50) = v14;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v15,
      *(void **)(v16 + 56744),
      2u,
      9u,
      0xBu,
      (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
      v50);
  }
LABEL_84:
  UserSetLastError(87);
  return 0LL;
}
