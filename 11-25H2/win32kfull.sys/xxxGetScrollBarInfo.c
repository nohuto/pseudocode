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
  __int64 v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // r13
  bool v9; // al
  __int64 v10; // r15
  void *v11; // r9
  int v12; // edi
  char v13; // bl
  __int64 v14; // rax
  int v15; // edi
  int v16; // ecx
  __int64 v17; // rcx
  char v18; // di
  char v19; // r14
  __int64 v20; // rbx
  __int64 UserSessionState; // rax
  char WndSBDisableFlags; // bl
  __int64 v24; // rdx
  int v25; // edx
  unsigned int v26; // r10d
  __int64 v27; // rdx
  unsigned int v28; // r8d
  unsigned int v29; // r11d
  __int64 *v30; // r9
  char v31; // al
  __int64 *v32; // rbx
  int v33; // ecx
  int v34; // edx
  int v35; // eax
  int v36; // ecx
  bool v37; // al
  unsigned int *v38; // rcx
  __int64 v39; // rax
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-A9h]
  __int64 v43; // [rsp+28h] [rbp-A1h]
  __int64 v44; // [rsp+30h] [rbp-99h]
  __int64 v45; // [rsp+38h] [rbp-91h]
  __int64 v46; // [rsp+40h] [rbp-89h]
  int v47[4]; // [rsp+A0h] [rbp-29h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp-19h]
  unsigned int v49; // [rsp+B4h] [rbp-15h]
  unsigned int v50; // [rsp+B8h] [rbp-11h]
  unsigned int v51; // [rsp+BCh] [rbp-Dh]
  int v52; // [rsp+C4h] [rbp-5h]
  int v53; // [rsp+C8h] [rbp-1h]
  unsigned int v54; // [rsp+D0h] [rbp+7h]
  int v55; // [rsp+D4h] [rbp+Bh]
  char v58; // [rsp+140h] [rbp+77h]
  char v59; // [rsp+140h] [rbp+77h]
  char v60; // [rsp+148h] [rbp+7Fh]
  char v61; // [rsp+148h] [rbp+7Fh]

  v3 = a2;
  v5 = a1;
  memset_0(v47, 0, 0x40uLL);
  v7 = WPP_GLOBAL_Control;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v58 = v9;
  v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *v5;
    LOBYTE(v7) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v7, v6);
    GetObjectIdString(a2);
    HIDWORD(v46) = HIDWORD(v10);
    WPP_RECORDER_AND_TRACE_SF_qsllll(
      WPP_GLOBAL_Control->Logger,
      v58,
      v60,
      v11,
      v42,
      v43,
      0xAu,
      (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids);
    v5 = a1;
    v3 = a2;
  }
  v12 = *a3;
  if ( *a3 == 60 )
  {
    *(_OWORD *)(a3 + 9) = 0LL;
    *(_QWORD *)(a3 + 13) = 0LL;
    if ( v3 == -5 )
    {
      v6 = v5[5];
      v15 = 1;
      if ( (*(_BYTE *)(v6 + 30) & 0x20) != 0 )
      {
        LOWORD(v16) = 0;
        if ( (*(_BYTE *)(v6 + 16) & 2) == 0 )
        {
          a3[9] = 0x10000;
          LOWORD(v16) = 0;
        }
LABEL_24:
        if ( (v16 & 0x8000) != 0 )
        {
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = *v5;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v18,
              v19,
              *(void **)(UserSessionState + 56744),
              4u,
              9u,
              0xDu,
              (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
              v20);
          }
          return 1LL;
        }
LABEL_36:
        WndSBDisableFlags = GetWndSBDisableFlags(v5, v15);
        if ( (a3[9] & 0x10000) != 0
          || (CalcSBStuff((const struct tagWND *)v5, v47, v15), v24 = v5[5], (*(_BYTE *)(v24 + 26) & 0x40) == 0) )
        {
          v27 = v51;
          v26 = v50;
        }
        else
        {
          v25 = *(_DWORD *)(v24 + 96) - *(_DWORD *)(v24 + 88);
          if ( !v15 )
          {
            v26 = v50;
            v28 = v25 - v49;
            v29 = v25 - v48;
            v27 = v51;
            goto LABEL_43;
          }
          v26 = v25 - v51;
          v27 = v25 - v50;
        }
        v28 = v48;
        v29 = v49;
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
        v30 = v5 + 5;
        v31 = *(_BYTE *)(v5[5] + 22);
        if ( (v31 & 0x10) == 0 )
        {
          goto LABEL_61;
        }
        if ( v3 == -5 )
        {
          if ( (v31 & 0x20) == 0 )
          {
LABEL_61:
            if ( (a3[9] & 0x10000) == 0 )
            {
              if ( v15 )
              {
                a3[1] = v26;
                a3[2] = v28;
                a3[3] = v27;
                a3[4] = v29;
              }
              else
              {
                a3[2] = v26;
                v26 = v28;
                a3[1] = v28;
                a3[3] = v29;
                a3[4] = v27;
              }
              v33 = *(_DWORD *)(*v30 + 88);
              v34 = *(_DWORD *)(*v30 + 92);
              a3[3] += v33;
              a3[4] += v34;
              a3[2] += v34;
              v35 = v26 + v33;
              v36 = v52;
              v27 = v54;
              a3[1] = v35;
              a3[5] = v36 - v28;
              a3[6] = v55 - v28;
              a3[7] = v27 - v28;
              if ( v55 == v36 )
              {
                a3[11] |= 0x8000u;
              }
              if ( (_DWORD)v27 == v53 )
              {
                a3[13] |= 0x8000u;
              }
            }
            v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v38 = &WPP_RECORDER_INITIALIZED;
            v59 = v37;
            v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v38) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              v39 = W32GetUserSessionState(v38, v27);
              WPP_RECORDER_AND_TRACE_SF_qddddddddd(
                WPP_GLOBAL_Control->Logger,
                v59,
                v61,
                *(void **)(v39 + 56744),
                v42,
                v43,
                v44,
                v45);
            }
            return 1LL;
          }
          v30 = v5 + 5;
        }
        v32 = v5 + 5;
        if ( (v31 & 1) != 0 )
        {
          a3[10] |= 8u;
          v32 = v30;
        }
        v30 = v5 + 5;
        if ( (*(_BYTE *)(v5[5] + 22) & 2) != 0 )
        {
          a3[11] |= 8u;
          v30 = v32;
        }
        if ( (*(_BYTE *)(*v30 + 22) & 4) != 0 )
        {
          a3[13] |= 8u;
        }
        if ( (*(_BYTE *)(*v30 + 22) & 8) != 0 )
        {
          a3[14] |= 8u;
          v30 = v5 + 5;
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
          v8 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
          LODWORD(v46) = v3;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v40,
            *(void **)(v41 + 56744),
            2u,
            9u,
            0xCu,
            (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
            v46);
        }
        goto LABEL_84;
      }
      v17 = v5[5];
      v15 = 0;
      if ( (*(_BYTE *)(v17 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v17 + 16) & 4) == 0 )
        {
          a3[9] = 0x10000;
        }
        goto LABEL_36;
      }
    }
    a3[9] |= 0x8000u;
    v16 = a3[9];
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v8 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    LODWORD(v46) = v12;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v13,
      *(void **)(v14 + 56744),
      2u,
      9u,
      0xBu,
      (GUID *)&WPP_a71e6516843c306b4c06009ebcf106a5_Traceguids,
      v46);
  }
LABEL_84:
  UserSetLastError(87);
  return 0LL;
}
