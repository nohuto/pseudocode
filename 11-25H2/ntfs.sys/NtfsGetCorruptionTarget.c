/*
 * XREFs of NtfsGetCorruptionTarget
 * Callers:
 *     NtfsTelemetryCorruption
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetCorruptionTarget(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  __int64 result; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  __int64 v15; // rcx

  v3 = *(unsigned __int16 *)(a1 + 24);
  if ( v3 > 0xC )
  {
    v10 = v3 - 13;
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
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 - 1 >= 2 )
              {
                goto LABEL_9;
              }
            }
          }
        }
        else
        {
          result = *(unsigned __int8 *)(a1 + 45);
          v15 = *(_QWORD *)(a1 + 2 * result + 46);
          *a2 = v15;
          if ( v15 )
          {
            return result;
          }
        }
      }
    }
    goto LABEL_23;
  }
  if ( v3 == 12 )
  {
    goto LABEL_23;
  }
  v4 = v3 - 3;
  if ( !v4 )
  {
    goto LABEL_23;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a1 + 32) )
    {
      result = *(_QWORD *)(a1 + 36);
      goto LABEL_24;
    }
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_23;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    result = *(unsigned __int8 *)(a1 + 45);
    *a2 = *(_QWORD *)(a1 + 2 * result + 66);
    return result;
  }
  v8 = v7 - 2;
  if ( v8 )
  {
    if ( v8 - 1 >= 2 )
    {
      goto LABEL_9;
    }
LABEL_23:
    result = *(_QWORD *)(a1 + 32);
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 36) )
  {
    result = *(_QWORD *)(a1 + 40);
    goto LABEL_24;
  }
LABEL_9:
  result = 0LL;
LABEL_24:
  *a2 = result;
  return result;
}
