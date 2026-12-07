/*
 * XREFs of xxxChangeForegroundKeyboardTable
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ?ActivateKeyboardLayout@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@0W4_ChangeKbdTableReason@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     ApiSetEditionResetIMEConversionStatus
 *     HMAssignmentLock
 *     SetGlobalKeyboardTableInfo
 *     UpdateKeyLights
 */

__int64 __fastcall xxxChangeForegroundKeyboardTable(struct tagKL *a1, struct tagKL *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  bool v20; // bl
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int16 v32; // ax
  bool v33; // bl
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rax
  _QWORD v53[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( a2 == *(struct tagKL **)(result + 15248) )
  {
    return result;
  }
  v53[1] = a2;
  v53[0] = W32GetUserSessionState(v8, v7) + 15256;
  HMAssignmentLock((__int64)v53, 0LL);
  InputTraceLogging::Keyboard::ActivateKeyboardLayout((__int64)a1, (__int64)a2, a3);
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2, v9, v10);
  if ( !*(_QWORD *)(W32GetUserSessionState(v12, v11) + 15248) )
  {
    *(_QWORD *)(W32GetUserSessionState(v14, v13) + 15248) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2, v15);
  }
  *(_QWORD *)(W32GetUserSessionState(v14, v13) + 15248) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = W32GetUserSessionState(v17, v16), !*(_QWORD *)(result + 15240)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v19 = 0LL;
    v15 = 1023LL;
    LOWORD(v15) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v15 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v15);
      }
      v32 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v32 == 17 )
      {
        v33 = (*(_BYTE *)(W32GetUserSessionState(0LL, v15) + 15361) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v35, v34) + 15348) = v33;
      }
      else if ( v32 != 18 || (_WORD)v15 == 18 )
      {
        goto LABEL_32;
      }
      goto LABEL_27;
    }
    if ( a1 )
    {
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x11 )
      {
LABEL_15:
        if ( (_DWORD)v19 == 1 )
        {
          UserSessionState = W32GetUserSessionState(v19, v15);
          *(_BYTE *)(UserSessionState + 15361) |= 8u;
          v26 = W32GetUserSessionState(v25, v24);
          *(_BYTE *)(v26 + 15425) |= 8u;
          if ( *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20080) )
          {
            v30 = *(_QWORD *)(W32GetUserSessionState(v29, v15) + 20080);
            if ( *(_QWORD *)(v30 + 472) )
            {
              v31 = W32GetUserSessionState(v30, v15);
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 20080) + 472LL) + 349LL) |= 8u;
            }
          }
          goto LABEL_30;
        }
        if ( (_DWORD)v19 != 2 )
        {
          if ( !(_DWORD)v19 )
          {
LABEL_31:
            if ( !a1 )
            {
              return SetGlobalKeyboardTableInfo((__int64)a2, v15);
            }
LABEL_32:
            if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
            {
              v44 = W32GetUserSessionState(v19, v15);
              *(_BYTE *)(v44 + 15425) &= ~4u;
              v47 = W32GetUserSessionState(v46, v45);
              *(_BYTE *)(v47 + 15361) &= ~4u;
              if ( *(_QWORD *)(W32GetUserSessionState(v49, v48) + 20080) )
              {
                v51 = *(_QWORD *)(W32GetUserSessionState(v50, v15) + 20080);
                if ( *(_QWORD *)(v51 + 472) )
                {
                  v52 = W32GetUserSessionState(v51, v15);
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v52 + 20080) + 472LL) + 349LL) &= ~4u;
                }
              }
            }
            return SetGlobalKeyboardTableInfo((__int64)a2, v15);
          }
LABEL_30:
          UpdateKeyLights(1, v15, v18);
          goto LABEL_31;
        }
LABEL_27:
        v36 = W32GetUserSessionState(v19, v15);
        *(_BYTE *)(v36 + 15361) &= ~8u;
        v39 = W32GetUserSessionState(v38, v37);
        *(_BYTE *)(v39 + 15425) &= ~8u;
        if ( *(_QWORD *)(W32GetUserSessionState(v41, v40) + 20080) )
        {
          v15 = *(_QWORD *)(W32GetUserSessionState(v42, v15) + 20080);
          if ( *(_QWORD *)(v15 + 472) )
          {
            v15 = *(_QWORD *)(W32GetUserSessionState(v43, v15) + 20080);
            *(_BYTE *)(*(_QWORD *)(v15 + 472) + 349LL) &= ~8u;
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      v20 = (*(_BYTE *)(W32GetUserSessionState(0LL, v15) + 15361) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v22, v21) + 15348) = v20;
    }
    v19 = 2 - (unsigned int)(*(_BYTE *)(W32GetUserSessionState(v19, v15) + 15348) != 0);
    goto LABEL_15;
  }
  return result;
}
