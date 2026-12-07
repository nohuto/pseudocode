/*
 * XREFs of PopEsEvaluateNextStateV2
 * Callers:
 *     PopEsUpdateState
 * Callees:
 *     PopEsOverrideSetByGroupPolicy
 */

__int64 __fastcall PopEsEvaluateNextStateV2(char *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  char v7; // cl
  char v8; // bp
  bool v9; // cc
  char v10; // al
  unsigned int v11; // esi
  __int64 result; // rax
  int v13; // eax
  bool v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v5 = 0;
  *a2 = 0;
  if ( a1[1] )
  {
    v6 = *((_DWORD *)a1 + 2);
    if ( v6 )
    {
      v5 = (100 * *((_DWORD *)a1 + 3) + (v6 >> 1)) / v6;
    }
  }
  v7 = *a1;
  if ( *a1 || v5 > dword_140F0CF10 )
  {
    v8 = 0;
    if ( v7 )
    {
LABEL_9:
      v10 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 1;
  }
  v9 = v5 <= 0x14;
  v10 = 1;
  if ( !v9 )
  {
    goto LABEL_9;
  }
LABEL_10:
  v14 = 0;
  PopEsModeGp = 2;
  v11 = v10 != 0 ? 240 : 128;
  if ( (int)PopEsOverrideSetByGroupPolicy(&v14) >= 0 && v14 )
  {
    *a2 = 32;
    result = v11;
    PopEsModeGp = 1;
    return result;
  }
  v13 = PopEsMode;
  if ( !PopEsMode )
  {
    if ( !*a1 )
    {
      goto LABEL_24;
    }
    v13 = 2;
    PopEsMode = 2;
  }
  if ( v13 == 1 )
  {
    *a2 = 1;
    return v11;
  }
  if ( v13 == 2 && dword_140F0CF10 && a1[1] && *((_DWORD *)a1 + 2) && v8 )
  {
    *a2 = 2;
    return v11;
  }
LABEL_24:
  if ( byte_140F0CF14 && dword_140F0CF10 && PopEsBgActivityPolicy == 1 )
  {
    v2 = 240;
    *a2 = 8;
  }
  else if ( PopEsEnabledOnHost )
  {
    *a2 = 16;
    return v11;
  }
  return v2;
}
