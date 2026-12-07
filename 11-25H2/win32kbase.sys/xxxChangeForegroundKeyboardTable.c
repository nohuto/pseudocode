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
  __int64 v18; // rcx
  bool v19; // bl
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int16 v31; // ax
  bool v32; // bl
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  _QWORD v52[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( a2 == *(struct tagKL **)(result + 15248) )
  {
    return result;
  }
  v52[1] = a2;
  v52[0] = W32GetUserSessionState(v8, v7) + 15256;
  HMAssignmentLock((__int64)v52, 0LL);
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
    v18 = 0LL;
    v15 = 1023LL;
    LOWORD(v15) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v15 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v15);
      }
      v31 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v31 == 17 )
      {
        v32 = (*(_BYTE *)(W32GetUserSessionState(0LL, v15) + 15361) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v34, v33) + 15348) = v32;
      }
      else if ( v31 != 18 || (_WORD)v15 == 18 )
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
        if ( (_DWORD)v18 == 1 )
        {
          UserSessionState = W32GetUserSessionState(v18, v15);
          *(_BYTE *)(UserSessionState + 15361) |= 8u;
          v25 = W32GetUserSessionState(v24, v23);
          *(_BYTE *)(v25 + 15425) |= 8u;
          if ( *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20080) )
          {
            v29 = *(_QWORD *)(W32GetUserSessionState(v28, v15) + 20080);
            if ( *(_QWORD *)(v29 + 472) )
            {
              v30 = W32GetUserSessionState(v29, v15);
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 20080) + 472LL) + 349LL) |= 8u;
            }
          }
          goto LABEL_30;
        }
        if ( (_DWORD)v18 != 2 )
        {
          if ( !(_DWORD)v18 )
          {
LABEL_31:
            if ( !a1 )
            {
              return SetGlobalKeyboardTableInfo((__int64)a2, v15);
            }
LABEL_32:
            if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
            {
              v43 = W32GetUserSessionState(v18, v15);
              *(_BYTE *)(v43 + 15425) &= ~4u;
              v46 = W32GetUserSessionState(v45, v44);
              *(_BYTE *)(v46 + 15361) &= ~4u;
              if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20080) )
              {
                v50 = *(_QWORD *)(W32GetUserSessionState(v49, v15) + 20080);
                if ( *(_QWORD *)(v50 + 472) )
                {
                  v51 = W32GetUserSessionState(v50, v15);
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v51 + 20080) + 472LL) + 349LL) &= ~4u;
                }
              }
            }
            return SetGlobalKeyboardTableInfo((__int64)a2, v15);
          }
LABEL_30:
          UpdateKeyLights(1, v15);
          goto LABEL_31;
        }
LABEL_27:
        v35 = W32GetUserSessionState(v18, v15);
        *(_BYTE *)(v35 + 15361) &= ~8u;
        v38 = W32GetUserSessionState(v37, v36);
        *(_BYTE *)(v38 + 15425) &= ~8u;
        if ( *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20080) )
        {
          v15 = *(_QWORD *)(W32GetUserSessionState(v41, v15) + 20080);
          if ( *(_QWORD *)(v15 + 472) )
          {
            v15 = *(_QWORD *)(W32GetUserSessionState(v42, v15) + 20080);
            *(_BYTE *)(*(_QWORD *)(v15 + 472) + 349LL) &= ~8u;
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      v19 = (*(_BYTE *)(W32GetUserSessionState(0LL, v15) + 15361) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v21, v20) + 15348) = v19;
    }
    v18 = 2 - (unsigned int)(*(_BYTE *)(W32GetUserSessionState(v18, v15) + 15348) != 0);
    goto LABEL_15;
  }
  return result;
}
