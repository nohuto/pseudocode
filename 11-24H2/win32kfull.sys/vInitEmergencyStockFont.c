/*
 * XREFs of ?vInitEmergencyStockFont@@YAXPEBG@Z
 * Callers:
 *     FinishStockFontInit
 * Callees:
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 */

void __fastcall vInitEmergencyStockFont(const unsigned __int16 *a1, int a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rbp
  struct PFF *v4; // r14
  __int64 i; // rdi
  __int64 v6; // rbx
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  const unsigned __int16 *v8; // [rsp+70h] [rbp+8h] BYREF
  struct PFF *v9; // [rsp+78h] [rbp+10h] BYREF

  v8 = a1;
  v9 = 0LL;
  SessionState = W32GetSessionState((_DWORD)a1, a2);
  LODWORD(v8) = 0;
  v3 = *(_QWORD *)(SessionState + 96);
  v7[0] = *(_QWORD *)(v3 + 20416);
  if ( !*(_QWORD *)(v3 + 19712) )
  {
    if ( (unsigned int)PUBLIC_PFTOBJ::bLoadAFont(
                         (PUBLIC_PFTOBJ *)v7,
                         (WCHAR *)L"\\SystemRoot\\System32\\winsrv.dll",
                         (unsigned int *)&v8,
                         2u,
                         &v9,
                         0LL,
                         0) )
    {
      if ( (_DWORD)v8 )
      {
        v4 = v9;
        if ( v9 )
        {
          for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
          {
            if ( *(_QWORD *)(v3 + 19712) )
            {
              break;
            }
            v6 = *((_QWORD *)v4 + i + 28);
            if ( v6 )
            {
              if ( !_wcsicmp((const wchar_t *)(*(_QWORD *)(v6 + 32) + *(int *)(*(_QWORD *)(v6 + 32) + 16LL)), L"SYSTEM") )
              {
                *(_QWORD *)(v3 + 19712) = v6;
              }
            }
          }
        }
      }
    }
  }
}
