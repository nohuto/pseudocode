/*
 * XREFs of OlmTryToEnableRscOnInterface
 * Callers:
 *     OlmNotifyRscIncompatibleCallout
 *     OlmQuerySetRscCapabilities
 *     OlmUpdateInterface
 *     OlmUpdateTcpGlobalParameters
 * Callees:
 *     OlmDisableRscOnInterface
 *     OlmQueryIsRscAllowedOnInterface
 *     OlmScheduleWorkQueueRoutine
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  _DWORD *v2; // rax
  __int64 v3; // rcx
  __int16 v4; // r9
  __int16 v5; // r11
  char v6; // r8
  char v7; // al
  int v8; // edx
  char v9; // al
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v1 = 0;
  if ( a1 )
  {
    v2 = (_DWORD *)(a1 + 112);
    if ( !*(_BYTE *)(a1 + 172) )
    {
      *v2 = 8;
      v1 = 23;
    }
    if ( *(_BYTE *)(a1 + 173) )
    {
      if ( v1 )
      {
        if ( *(_DWORD *)(a1 + 116) == 9 )
        {
          return 3221225659LL;
        }
      }
      else
      {
        if ( *v2 == 9 )
        {
          v1 = 23;
        }
        if ( *(_DWORD *)(a1 + 116) == 9 && v1 == 23 )
        {
          return 0LL;
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 116) = 8;
      if ( v1 == 23 || *v2 == 9 )
      {
        return 3221225659LL;
      }
    }
    if ( !OlmQueryIsRscAllowedOnInterface(a1, &v11) )
    {
      OlmDisableRscOnInterface(v3, v11);
      return 3221225473LL;
    }
    v6 = *(_BYTE *)(v3 + 180);
    v7 = v6 & 0xF0;
    *(_BYTE *)(v3 + 180) = v6 & 0xF0;
    if ( !v4 )
    {
      v8 = *(_DWORD *)(v3 + 176);
      if ( (*(_BYTE *)(v3 + 176) & 0xC0) != 0xC0 )
      {
        v9 = v6 & 0xF0 | 0xA;
LABEL_13:
        *(_BYTE *)(v3 + 180) = v9;
        *(_DWORD *)(v3 + 176) = v8 | 0x20;
        OlmScheduleWorkQueueRoutine(v3);
        return 259LL;
      }
      return 0LL;
    }
    if ( v4 == 2 )
    {
      v8 = *(_DWORD *)(v3 + 176);
      if ( (v8 & 0x40) == 0 )
      {
        v9 = v7 | 2;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( v4 == v5 )
    {
      v8 = *(_DWORD *)(v3 + 176);
      if ( (v8 & 0x80u) == 0 )
      {
        v9 = v7 | 8;
        goto LABEL_13;
      }
      return 0LL;
    }
  }
  else
  {
    MEMORY[0x74] = 1;
    MEMORY[0x70] = 1;
  }
  return 3221225659LL;
}
