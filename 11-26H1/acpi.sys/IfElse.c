/*
 * XREFs of IfElse
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     PushScope
 *     ValidateArgTypes
 */

__int64 __fastcall IfElse(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v5; // rdx
  _BYTE *v6; // rcx
  _BYTE *v7; // rcx
  unsigned __int8 *v8; // rax
  unsigned int v9; // r8d
  unsigned __int8 *v10; // r10
  unsigned int v11; // r9d
  _BYTE *v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // cl
  unsigned __int8 *v18; // rsi
  unsigned __int8 v19; // r11
  int v20; // eax
  unsigned __int8 v21; // cl

  if ( **(_BYTE **)(a2 + 32) == 0xA0 )
  {
    result = ValidateArgTypes((__int64)a1, *(_QWORD *)(a2 + 80), 0, (__int64)"I");
    if ( !(_DWORD)result )
    {
      v5 = (__int64 *)(a2 + 40);
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) )
      {
        v12 = (_BYTE *)*v5;
        if ( (unsigned __int64)*v5 < *(_QWORD *)(a2 + 48) && *v12 == 0xA1 )
        {
          v14 = (unsigned __int8)v12[1];
          v15 = v14 >> 6;
          if ( (unsigned __int8)(v14 >> 6) )
          {
            v14 &= 0xFu;
            v18 = v12 + 2;
            v19 = 0;
            do
            {
              v20 = *v18++;
              v21 = v19++;
              v14 |= v20 << ((8 * v21) | 4);
            }
            while ( v19 < (unsigned __int8)v15 );
          }
          v13 = (__int64)&v12[v14 + 1];
        }
        else
        {
          v13 = 0LL;
        }
        return PushScope(a1, a1[15], (__int64)v12, v13, a1[10], a1[11], a1[40], *(_QWORD *)(a2 + 88));
      }
      else
      {
        v6 = (_BYTE *)*v5;
        a1[15] = *v5;
        if ( (unsigned __int64)v6 < *(_QWORD *)(a2 + 48) && *v6 == 0xA1 )
        {
          v7 = v6 + 1;
          a1[15] = v7;
          if ( a2 != -40 )
          {
            *v5 = (__int64)v7;
          }
          v8 = (unsigned __int8 *)a1[15];
          v9 = *v8;
          v10 = v8 + 1;
          a1[15] = v8 + 1;
          v11 = v9 >> 6;
          if ( (unsigned __int8)(v9 >> 6) )
          {
            v9 &= 0xFu;
            v16 = 0;
            do
            {
              v17 = v16++;
              v9 |= *v10++ << ((8 * v17) | 4);
              a1[15] = v10;
            }
            while ( v16 < (unsigned __int8)v11 );
          }
          if ( a2 != -40 )
          {
            *v5 += v9;
          }
          return PushScope(a1, a1[15], *v5, 0LL, a1[10], a1[11], a1[40], *(_QWORD *)(a2 + 88));
        }
      }
    }
  }
  else
  {
    LogError(-1072431103);
    AcpiDiagTraceAmlError((__int64)a1, -1072431103);
    PrintDebugMessage(0x3Bu, 0LL, 0LL, 0LL, 0LL);
    return 3222536193LL;
  }
  return result;
}
