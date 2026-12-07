/*
 * XREFs of ?CitpLastInputUpdate@@YAXGI@Z
 * Callers:
 *     ?CitpSetOtherInputInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     CitLastInputUpdate
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 *     ?SetActive@CIT_USER_ACTIVITY_STAT@@QEAAXI@Z
 */

void __fastcall CitpLastInputUpdate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  ULONG64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // r13d
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // r14d
  int v24; // eax
  unsigned int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r15
  unsigned int v30; // eax
  unsigned int v31; // r14d
  int v32; // eax
  unsigned __int64 *v33; // rdx
  unsigned __int64 v34; // rsi
  __int16 v35; // di
  unsigned __int16 v36; // ax
  __int16 v37; // cx
  ULONG64 v38; // rsi
  ULONG64 v39; // rsi
  int v40; // r8d
  unsigned int v41; // edx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned __int64 v44; // rcx
  struct tagPROCESSINFO *v45; // rcx
  struct _CIT_PROCESS ***v46; // rax
  struct _CIT_PROCESS ***v47; // rsi
  struct _CIT_INTERACTION_SUMMARY *v48; // r14
  __int64 v49; // rcx
  unsigned __int16 v50; // ax
  int v51; // eax
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // r8
  unsigned int v57; // eax
  unsigned int Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = a2;
  v3 = (unsigned __int16)a1;
  if ( (unsigned __int16)a1 == 32 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    a2 = (unsigned int)(a2 - SharedUserData.LastSystemRITEventTickCount);
    if ( (unsigned int)a2 > 0x3E8 )
    {
      RtlSetSystemGlobalData(GlobalDataIdLastSystemRITEventTickCount, &Buffer, 4u);
    }
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088);
  if ( *(_QWORD *)(v6 + 32) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v9 = Buffer;
    v10 = 40LL;
    v11 = *(_QWORD *)(UserSessionState + 20088);
    if ( Buffer < *(_DWORD *)(v11 + 40) )
    {
      v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      Buffer = v9;
    }
    *(_DWORD *)(v11 + 40) = v9;
    v12 = W32GetUserSessionState(v9, v11, 0xFFFFF78000000004uLL);
    v13 = Buffer;
    v14 = *(_QWORD *)(v12 + 20088);
    v15 = *(_QWORD *)(v14 + 32);
    v21 = W32GetUserSessionState(v14, v16, v17);
    if ( !*(_DWORD *)(v21 + 20096) )
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 20088);
      v18 = *(unsigned int *)(v19 + 8);
      *(_DWORD *)(v21 + 20096) = v18;
    }
    v22 = *(_DWORD *)(v15 + 236);
    v23 = v13 - v22;
    if ( v13 != v22 )
    {
      LODWORD(v38) = v13;
      if ( v13 >= v22 )
      {
        goto LABEL_136;
      }
      v19 = 0xFFFFF78000000004uLL;
      v53 = *(_DWORD *)(v15 + 236);
      v38 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      v23 = v38 - v53;
      if ( (unsigned int)v38 >= v53 )
      {
        goto LABEL_136;
      }
      v20 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v18, v20) + 20088);
      v19 = 0xFFFFFFFFLL;
      v18 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - *(_QWORD *)(v20 + 64);
      v54 = -1;
      if ( v18 <= 0xFFFFFFFF )
      {
        v54 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
              * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
            - *(_DWORD *)(v20 + 64);
      }
      if ( v23 <= v54 && v23 <= 0x240C8400 )
      {
LABEL_136:
        if ( *(_DWORD *)(v15 + 228) )
        {
          *(_DWORD *)(v15 + 244) += v23;
        }
        else
        {
          v20 = *(unsigned int *)(v15 + 232);
          v18 = (unsigned int)(*(_DWORD *)(v15 + 236) - v20);
          v19 = *(unsigned int *)(v21 + 20096);
          if ( (unsigned int)v18 < (unsigned int)v19 )
          {
            if ( (int)v38 - (int)v20 > (unsigned int)v19 )
            {
              v51 = *(_DWORD *)(v15 + 248);
              v19 = (unsigned int)(v19 - v18);
              if ( v51 < 0 )
              {
                *(_DWORD *)(v15 + 248) = v51 & 0x7FFFFFFF;
              }
            }
            else
            {
              v19 = v23;
            }
            *(_DWORD *)(v15 + 244) += v19;
          }
        }
        *(_DWORD *)(v15 + 236) = v38;
      }
      else
      {
        ++*(_DWORD *)(v15 + 240);
        *(_DWORD *)(v15 + 236) = v38;
        *(_DWORD *)(v15 + 232) = v38 - *(_DWORD *)(v21 + 20096);
        CIT_USER_ACTIVITY_STAT::SetActive((CIT_USER_ACTIVITY_STAT *)(v15 + 244), 0);
      }
    }
    v24 = *(_DWORD *)(v15 + 248);
    if ( v24 >= 0 )
    {
      *(_DWORD *)(v15 + 248) = (v24 + 1) | 0x80000000;
    }
    *(_DWORD *)(v15 + 232) = v13;
    if ( !v4 )
    {
      v25 = Buffer;
      v29 = W32GetUserSessionState(v19, v18, v20);
      if ( !*(_DWORD *)(v29 + 20096) )
      {
        v26 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20088) + 8LL);
        *(_DWORD *)(v29 + 20096) = v26;
      }
      v30 = *(_DWORD *)(v15 + 212);
      v31 = v25 - v30;
      if ( v25 != v30 )
      {
        LODWORD(v39) = v25;
        if ( v25 >= v30 )
        {
          goto LABEL_137;
        }
        v55 = *(_DWORD *)(v15 + 212);
        v39 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        v31 = v39 - v55;
        if ( (unsigned int)v39 >= v55 )
        {
          goto LABEL_137;
        }
        v56 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v26, v28) + 20088);
        v57 = -1;
        if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                              - *(_QWORD *)(v56 + 64)) <= 0xFFFFFFFF )
        {
          v57 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
              - *(_DWORD *)(v56 + 64);
        }
        if ( v31 <= v57 && v31 <= 0x240C8400 )
        {
LABEL_137:
          if ( *(_DWORD *)(v15 + 204) )
          {
            *(_DWORD *)(v15 + 220) += v31;
          }
          else
          {
            v40 = *(_DWORD *)(v15 + 208);
            v41 = *(_DWORD *)(v15 + 212) - v40;
            v42 = *(_DWORD *)(v29 + 20096);
            if ( v41 < v42 )
            {
              if ( (int)v39 - v40 > v42 )
              {
                v52 = *(_DWORD *)(v15 + 224);
                v43 = v42 - v41;
                if ( v52 < 0 )
                {
                  *(_DWORD *)(v15 + 224) = v52 & 0x7FFFFFFF;
                }
              }
              else
              {
                v43 = v31;
              }
              *(_DWORD *)(v15 + 220) += v43;
            }
          }
          *(_DWORD *)(v15 + 212) = v39;
        }
        else
        {
          ++*(_DWORD *)(v15 + 216);
          *(_DWORD *)(v15 + 212) = v39;
          *(_DWORD *)(v15 + 208) = v39 - *(_DWORD *)(v29 + 20096);
          CIT_USER_ACTIVITY_STAT::SetActive((CIT_USER_ACTIVITY_STAT *)(v15 + 220), 0);
        }
      }
      v32 = *(_DWORD *)(v15 + 224);
      if ( v32 >= 0 )
      {
        *(_DWORD *)(v15 + 224) = (v32 + 1) | 0x80000000;
      }
      *(_DWORD *)(v15 + 208) = v25;
    }
    v33 = *(unsigned __int64 **)(v15 + 120);
    if ( v33 )
    {
      v34 = v33[115];
      if ( v34 - 1 > 0xCEEE && v34 < 0xCEF2
        || (v44 = *(_QWORD *)(v34 + 24), v44 - 1 > 0xCEEE) && v44 < 0xCEF2
        || (v45 = *(struct tagPROCESSINFO **)(v44 + 8)) == 0LL
        || v45 == (struct tagPROCESSINFO *)v33 )
      {
        v35 = -1;
        if ( Buffer - *(_DWORD *)(v34 + 100) > 0x3E8 )
        {
          *(_DWORD *)(v34 + 100) = Buffer;
          *(_WORD *)(v34 + 106) = 0;
          v36 = *(_WORD *)(v15 + 140);
          v37 = v36 + 1;
          if ( (unsigned __int16)(v36 + 1) < v36 )
          {
            v37 = -1;
          }
          *(_WORD *)(v15 + 140) = v37;
          PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 9LL, 1LL);
        }
        if ( ((unsigned __int16)v3 & *(_WORD *)(v34 + 106)) == 0 )
        {
          if ( v3 > 0x200 )
          {
            switch ( v3 )
            {
              case 0x800u:
                PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 14LL, 1LL);
                v49 = 150LL;
                break;
              case 0x1000u:
                v49 = 156LL;
                break;
              case 0x400u:
                PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 13LL, 1LL);
                v49 = 146LL;
                break;
              case 0x2000u:
                v49 = 160LL;
                break;
              case 0x4000u:
                v49 = 168LL;
                break;
              case 0x8000u:
                v49 = 162LL;
                break;
              default:
                return;
            }
          }
          else
          {
            switch ( v3 )
            {
              case 0x200u:
                PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 13LL, 1LL);
                v49 = 144LL;
                break;
              case 1u:
                PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 13LL, 1LL);
                v49 = 142LL;
                break;
              case 2u:
                PsUpdateComponentPower(**(_QWORD **)(v15 + 120), 14LL, 1LL);
                v49 = 148LL;
                break;
              case 4u:
                v49 = 154LL;
                break;
              case 8u:
                v49 = 158LL;
                break;
              case 0x10u:
                v49 = 152LL;
                break;
              case 0x80u:
                v49 = 164LL;
                break;
              case 0x100u:
                v49 = 166LL;
                break;
              default:
                return;
            }
          }
          v50 = *(_WORD *)(v49 + v15);
          if ( (unsigned __int16)(v50 + 1) >= v50 )
          {
            v35 = v50 + 1;
          }
          *(_WORD *)(v49 + v15) = v35;
          *(_WORD *)(v34 + 106) |= v3;
        }
      }
      else
      {
        v46 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v45);
        v47 = v46;
        if ( v46 )
        {
          v48 = CitpInteractionSummaryEnsure((struct _CIT_IMPACT_CONTEXT *)v15, v46, 1LL);
          if ( Buffer - *((_DWORD *)v47 + 23) > 0x3E8 )
          {
            *((_DWORD *)v47 + 23) = Buffer;
            *((_WORD *)v47 + 48) = 0;
            if ( v48 )
            {
              CitpStatIncrement((unsigned __int16 *)v48 + 16, 1);
            }
            PsUpdateComponentPower((__int64)*v47[1], 9LL, 0LL);
          }
          if ( v48 && ((unsigned __int16)v3 & (_WORD)v47[12]) == 0 )
          {
            if ( v3 > 0x200 )
            {
              switch ( v3 )
              {
                case 0x400u:
                  PsUpdateComponentPower((__int64)*v47[1], 13LL, 0LL);
                  v10 = 38LL;
                  goto LABEL_60;
                case 0x800u:
                  PsUpdateComponentPower((__int64)*v47[1], 14LL, 0LL);
                  v10 = 42LL;
                  goto LABEL_60;
                case 0x1000u:
                  v10 = 48LL;
                  goto LABEL_60;
                case 0x2000u:
                  v10 = 52LL;
                  goto LABEL_60;
                case 0x4000u:
                  v10 = 60LL;
                  goto LABEL_60;
                case 0x8000u:
                  v10 = 54LL;
                  goto LABEL_60;
              }
            }
            else
            {
              switch ( v3 )
              {
                case 0x200u:
                  PsUpdateComponentPower((__int64)*v47[1], 13LL, 0LL);
                  v10 = 36LL;
                  goto LABEL_60;
                case 1u:
                  PsUpdateComponentPower((__int64)*v47[1], 13LL, 0LL);
                  v10 = 34LL;
                  goto LABEL_60;
                case 2u:
                  PsUpdateComponentPower((__int64)*v47[1], 14LL, 0LL);
                  goto LABEL_60;
                case 4u:
                  v10 = 46LL;
                  goto LABEL_60;
                case 8u:
                  v10 = 50LL;
                  goto LABEL_60;
                case 0x10u:
                  v10 = 44LL;
                  goto LABEL_60;
                case 0x80u:
                  v10 = 56LL;
                  goto LABEL_60;
                case 0x100u:
                  v10 = 58LL;
LABEL_60:
                  CitpStatIncrement((unsigned __int16 *)((char *)v48 + v10), 1);
                  *((_WORD *)v47 + 48) |= v3;
                  break;
              }
            }
          }
        }
      }
    }
  }
}
