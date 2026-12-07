/*
 * XREFs of ESM_GetNextEvent
 * Callers:
 *     ESM_RunStateMachine
 * Callees:
 *     <none>
 */

__int64 __fastcall ESM_GetNextEvent(__int64 a1)
{
  __int64 v1; // r9
  int v3; // r10d
  __int64 v4; // r11
  __int64 i; // rcx
  unsigned __int8 v6; // dl
  __int64 result; // rax
  char v8; // r10
  unsigned __int8 v9; // r9
  int v10; // r11d
  __int64 v11; // rdx

  v1 = *(unsigned int *)(a1 + 880);
  v3 = *(_DWORD *)(a1 + 976);
  v4 = *(_QWORD *)(a1 + 968);
  for ( i = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * v1 + 852) - v3));
        (_DWORD)v1 && (*(_DWORD *)(i + 16) & 4) != 0;
        i = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * v1 + 852) - v3)) )
  {
    v1 = (unsigned int)(v1 - 1);
  }
  v6 = *(_BYTE *)(a1 + 948);
  result = 1000LL;
  v8 = *(_BYTE *)(a1 + 949);
  v9 = v6;
  if ( v6 != v8 )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(a1 + 4LL * v9 + 884) & 3;
      if ( !v10 )
      {
        break;
      }
      if ( (v10 != 2 || (*(_DWORD *)(i + 16) & 1) != 0) && (v10 != 3 || (*(_DWORD *)(i + 16) & 2) == 0) )
      {
        v9 = (v9 + 1) & 0xF;
        if ( v9 != v8 )
        {
          continue;
        }
      }
      if ( v9 == v8 )
      {
        return result;
      }
      break;
    }
    result = *(unsigned int *)(a1 + 4LL * v9 + 884);
    while ( v9 != v6 )
    {
      v11 = v9;
      v9 = (v9 - 1) & 0xF;
      *(_DWORD *)(a1 + 4 * v11 + 884) = *(_DWORD *)(a1 + 4LL * (((_BYTE)v11 - 1) & 0xF) + 884);
      v6 = *(_BYTE *)(a1 + 948);
    }
    *(_DWORD *)(a1 + 4LL * v6 + 884) = 1000;
    *(_BYTE *)(a1 + 948) = (*(_BYTE *)(a1 + 948) + 1) & 0xF;
  }
  return result;
}
