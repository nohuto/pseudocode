/*
 * XREFs of GetScaledLogFontForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 * Callees:
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GreExtGetObjectW
 */

__int64 __fastcall GetScaledLogFontForDpi(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int16 v5; // bp
  _QWORD *DpiMetricsForDpi; // r9
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  Gre::Base *v23; // rcx

  v3 = 0;
  v5 = a2;
  DpiMetricsForDpi = 0LL;
  if ( !a1 || (v8 = a1 - 1) == 0 || (v9 = (unsigned int)(v8 - 1), (unsigned int)v9 <= 1) )
  {
    DpiMetricsForDpi = (_QWORD *)GetDpiMetricsForDpi(a2, a2);
  }
  if ( a1 )
  {
    v10 = a1 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
            {
              v14 = *(_QWORD *)(W32GetUserSessionState(v9, a2) + 21056);
              *(_OWORD *)a3 = *(_OWORD *)(v14 + 5004);
              *(_OWORD *)(a3 + 16) = *(_OWORD *)(v14 + 5020);
              *(_OWORD *)(a3 + 32) = *(_OWORD *)(v14 + 5036);
              *(_OWORD *)(a3 + 48) = *(_OWORD *)(v14 + 5052);
              *(_OWORD *)(a3 + 64) = *(_OWORD *)(v14 + 5068);
              *(_QWORD *)(a3 + 80) = *(_QWORD *)(v14 + 5084);
              *(_DWORD *)(a3 + 88) = *(_DWORD *)(v14 + 5092);
              v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21056);
              if ( v5 != *(_WORD *)(v18 + 6998) )
              {
                UserSessionState = W32GetUserSessionState(v18, v17);
                *(_DWORD *)(a3 + 4) = EngMulDiv(
                                        *(_DWORD *)(a3 + 4),
                                        v5,
                                        *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL));
                v22 = W32GetUserSessionState(v21, v20);
                *(_DWORD *)a3 = EngMulDiv(*(_DWORD *)a3, v5, *(unsigned __int16 *)(*(_QWORD *)(v22 + 21056) + 6998LL));
              }
              return 1;
            }
            return v3;
          }
          v23 = *(Gre::Base **)(GetDpiServerInfoForDpi(v5, a2) + 8);
        }
        else
        {
          v23 = (Gre::Base *)DpiMetricsForDpi[8];
        }
      }
      else
      {
        v23 = (Gre::Base *)DpiMetricsForDpi[1];
      }
    }
    else
    {
      v23 = (Gre::Base *)DpiMetricsForDpi[5];
    }
  }
  else
  {
    v23 = (Gre::Base *)DpiMetricsForDpi[9];
  }
  if ( v23 && (unsigned int)GreExtGetObjectW(v23, 92LL, a3) )
  {
    return 1;
  }
  return v3;
}
