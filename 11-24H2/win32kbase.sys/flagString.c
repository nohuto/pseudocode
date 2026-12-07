/*
 * XREFs of flagString
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     ?RtlStringCchCatA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall flagString(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx

  v3 = a1;
  *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 13336) = 0;
  if ( (v3 & 1) == 0
    || (v18 = W32GetUserSessionState(v5, v4, v6), (int)RtlStringCchCatA((char *)(v18 + 13336), v19, "|NEW") >= 0) )
  {
    if ( (v3 & 2) == 0
      || (v7 = W32GetUserSessionState(v5, v4, v6), (int)RtlStringCchCatA((char *)(v7 + 13336), v8, "|INRANGE") >= 0) )
    {
      if ( (v3 & 4) == 0
        || (v9 = W32GetUserSessionState(v5, v4, v6), (int)RtlStringCchCatA((char *)(v9 + 13336), v10, "|INCONTACT") >= 0) )
      {
        if ( (v3 & 0x2000) == 0
          || (v11 = W32GetUserSessionState(v5, v4, v6),
              (int)RtlStringCchCatA((char *)(v11 + 13336), v12, "|PRIMARY") >= 0) )
        {
          if ( (v3 & 0x4000) == 0
            || (v13 = W32GetUserSessionState(v5, v4, v6),
                (int)RtlStringCchCatA((char *)(v13 + 13336), v14, "|CONFIDENCE") >= 0) )
          {
            if ( v3 >= 0
              || (v20 = W32GetUserSessionState(v5, v4, v6),
                  (int)RtlStringCchCatA((char *)(v20 + 13336), v21, "|CANCELED") >= 0) )
            {
              if ( (v3 & 0x10) == 0
                || (v15 = W32GetUserSessionState(v5, v4, v6),
                    (int)RtlStringCchCatA((char *)(v15 + 13336), v16, "|FIRSTBUTTON") >= 0) )
              {
                if ( (v3 & 0x20) == 0
                  || (v22 = W32GetUserSessionState(v5, v4, v6),
                      (int)RtlStringCchCatA((char *)(v22 + 13336), v23, "|SECONDBUTTON") >= 0) )
                {
                  if ( (v3 & 0x40) != 0 )
                  {
                    UserSessionState = W32GetUserSessionState(v5, v4, v6);
                    RtlStringCchCatA((char *)(UserSessionState + 13336), v25, "|THIRDBUTTON");
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return W32GetUserSessionState(v5, v4, v6) + 13336;
}
