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

__int64 __fastcall xxxChangeForegroundKeyboardTable(struct tagKL *a1, struct tagKL *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // bl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int16 v29; // ax
  bool v30; // bl
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  _QWORD v50[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( a2 == *(struct tagKL **)(result + 15248) )
  {
    return result;
  }
  v50[1] = a2;
  v50[0] = W32GetUserSessionState(v6, v5) + 15256;
  HMAssignmentLock((__int64)v50, 0LL);
  InputTraceLogging::Keyboard::ActivateKeyboardLayout((__int64)a1, (__int64)a2);
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2, v7, v8);
  if ( !*(_QWORD *)(W32GetUserSessionState(v10, v9) + 15248) )
  {
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 15248) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2, v13);
  }
  *(_QWORD *)(W32GetUserSessionState(v12, v11) + 15248) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = W32GetUserSessionState(v15, v14), !*(_QWORD *)(result + 15240)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v16 = 0LL;
    v13 = 1023LL;
    LOWORD(v13) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v13 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v13);
      }
      v29 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v29 == 17 )
      {
        v30 = (*(_BYTE *)(W32GetUserSessionState(0LL, v13) + 15361) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v32, v31) + 15348) = v30;
      }
      else if ( v29 != 18 || (_WORD)v13 == 18 )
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
        if ( (_DWORD)v16 == 1 )
        {
          UserSessionState = W32GetUserSessionState(v16, v13);
          *(_BYTE *)(UserSessionState + 15361) |= 8u;
          v23 = W32GetUserSessionState(v22, v21);
          *(_BYTE *)(v23 + 15425) |= 8u;
          if ( *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20080) )
          {
            v27 = *(_QWORD *)(W32GetUserSessionState(v26, v13) + 20080);
            if ( *(_QWORD *)(v27 + 472) )
            {
              v28 = W32GetUserSessionState(v27, v13);
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v28 + 20080) + 472LL) + 349LL) |= 8u;
            }
          }
          goto LABEL_30;
        }
        if ( (_DWORD)v16 != 2 )
        {
          if ( !(_DWORD)v16 )
          {
LABEL_31:
            if ( !a1 )
            {
              return SetGlobalKeyboardTableInfo((__int64)a2, v13);
            }
LABEL_32:
            if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
            {
              v41 = W32GetUserSessionState(v16, v13);
              *(_BYTE *)(v41 + 15425) &= ~4u;
              v44 = W32GetUserSessionState(v43, v42);
              *(_BYTE *)(v44 + 15361) &= ~4u;
              if ( *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20080) )
              {
                v48 = *(_QWORD *)(W32GetUserSessionState(v47, v13) + 20080);
                if ( *(_QWORD *)(v48 + 472) )
                {
                  v49 = W32GetUserSessionState(v48, v13);
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v49 + 20080) + 472LL) + 349LL) &= ~4u;
                }
              }
            }
            return SetGlobalKeyboardTableInfo((__int64)a2, v13);
          }
LABEL_30:
          UpdateKeyLights(1, v13);
          goto LABEL_31;
        }
LABEL_27:
        v33 = W32GetUserSessionState(v16, v13);
        *(_BYTE *)(v33 + 15361) &= ~8u;
        v36 = W32GetUserSessionState(v35, v34);
        *(_BYTE *)(v36 + 15425) &= ~8u;
        if ( *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20080) )
        {
          v13 = *(_QWORD *)(W32GetUserSessionState(v39, v13) + 20080);
          if ( *(_QWORD *)(v13 + 472) )
          {
            v13 = *(_QWORD *)(W32GetUserSessionState(v40, v13) + 20080);
            *(_BYTE *)(*(_QWORD *)(v13 + 472) + 349LL) &= ~8u;
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      v17 = (*(_BYTE *)(W32GetUserSessionState(0LL, v13) + 15361) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v19, v18) + 15348) = v17;
    }
    v16 = 2 - (unsigned int)(*(_BYTE *)(W32GetUserSessionState(v16, v13) + 15348) != 0);
    goto LABEL_15;
  }
  return result;
}
