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
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int16 v30; // ax
  bool v31; // bl
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  _QWORD v51[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( a2 == *(struct tagKL **)(result + 15248) )
  {
    return result;
  }
  v51[1] = a2;
  v51[0] = W32GetUserSessionState(v6, v5) + 15256;
  HMAssignmentLock((__int64)v51, 0LL);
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
    v17 = 0LL;
    v13 = 1023LL;
    LOWORD(v13) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v13 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v13);
      }
      v30 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v30 == 17 )
      {
        v31 = (*(_BYTE *)(W32GetUserSessionState(0LL, v13) + 15361) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v33, v32) + 15348) = v31;
      }
      else if ( v30 != 18 || (_WORD)v13 == 18 )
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
        if ( (_DWORD)v17 == 1 )
        {
          UserSessionState = W32GetUserSessionState(v17, v13);
          *(_BYTE *)(UserSessionState + 15361) |= 8u;
          v24 = W32GetUserSessionState(v23, v22);
          *(_BYTE *)(v24 + 15425) |= 8u;
          if ( *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20080) )
          {
            v28 = *(_QWORD *)(W32GetUserSessionState(v27, v13) + 20080);
            if ( *(_QWORD *)(v28 + 472) )
            {
              v29 = W32GetUserSessionState(v28, v13);
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 20080) + 472LL) + 349LL) |= 8u;
            }
          }
          goto LABEL_30;
        }
        if ( (_DWORD)v17 != 2 )
        {
          if ( !(_DWORD)v17 )
          {
LABEL_31:
            if ( !a1 )
            {
              return SetGlobalKeyboardTableInfo((__int64)a2, v13);
            }
LABEL_32:
            if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
            {
              v42 = W32GetUserSessionState(v17, v13);
              *(_BYTE *)(v42 + 15425) &= ~4u;
              v45 = W32GetUserSessionState(v44, v43);
              *(_BYTE *)(v45 + 15361) &= ~4u;
              if ( *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20080) )
              {
                v49 = *(_QWORD *)(W32GetUserSessionState(v48, v13) + 20080);
                if ( *(_QWORD *)(v49 + 472) )
                {
                  v50 = W32GetUserSessionState(v49, v13);
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v50 + 20080) + 472LL) + 349LL) &= ~4u;
                }
              }
            }
            return SetGlobalKeyboardTableInfo((__int64)a2, v13);
          }
LABEL_30:
          UpdateKeyLights(1, v13, v16);
          goto LABEL_31;
        }
LABEL_27:
        v34 = W32GetUserSessionState(v17, v13);
        *(_BYTE *)(v34 + 15361) &= ~8u;
        v37 = W32GetUserSessionState(v36, v35);
        *(_BYTE *)(v37 + 15425) &= ~8u;
        if ( *(_QWORD *)(W32GetUserSessionState(v39, v38) + 20080) )
        {
          v13 = *(_QWORD *)(W32GetUserSessionState(v40, v13) + 20080);
          if ( *(_QWORD *)(v13 + 472) )
          {
            v13 = *(_QWORD *)(W32GetUserSessionState(v41, v13) + 20080);
            *(_BYTE *)(*(_QWORD *)(v13 + 472) + 349LL) &= ~8u;
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      v18 = (*(_BYTE *)(W32GetUserSessionState(0LL, v13) + 15361) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v20, v19) + 15348) = v18;
    }
    v17 = 2 - (unsigned int)(*(_BYTE *)(W32GetUserSessionState(v17, v13) + 15348) != 0);
    goto LABEL_15;
  }
  return result;
}
