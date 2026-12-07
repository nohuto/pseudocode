/*
 * XREFs of PnpiValidateSidebandResources
 * Callers:
 *     PnpiAddSidebandResources
 * Callees:
 *     <none>
 */

char __fastcall PnpiValidateSidebandResources(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r9
  __int64 v4; // r10
  unsigned int v5; // eax
  unsigned int v6; // r14d
  unsigned int v8; // esi
  unsigned int i; // r11d
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int j; // ebp
  unsigned int v13; // edi
  unsigned int k; // ebx
  __int64 v15; // r10
  bool v16; // zf
  __int64 v17; // rax
  __int16 v19; // dx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // [rsp+40h] [rbp+10h]

  v2 = a2 + 32;
  v3 = AcpiInformation;
  v4 = a1 + 32;
  v5 = *(_DWORD *)(a2 + 28);
  v6 = 0;
  v23 = v5;
  while ( v6 < v5 )
  {
    v8 = *(_DWORD *)(v2 + 4);
    for ( i = 0; i < v8; ++i )
    {
      v10 = 32LL * i;
      if ( ((AcpiGlobalFlags & 2) != 0 || *(_BYTE *)(v3[1] + 8LL) >= 5u) && *(_BYTE *)(v2 + v10 + 9) != 2
        || *(_DWORD *)(v2 + v10 + 16) == *(_DWORD *)(v2 + v10 + 20) )
      {
        v11 = v4;
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)(a1 + 28) )
          {
            v3 = AcpiInformation;
            v4 = a1 + 32;
            break;
          }
          v13 = *(_DWORD *)(v11 + 4);
          for ( k = 0; k < v13; ++k )
          {
            v15 = 32LL * k;
            if ( *(_BYTE *)(v11 + v15 + 9) == 2 )
            {
              if ( *(_BYTE *)(v2 + v10 + 9) == 2 )
              {
                v19 = *(_WORD *)(v2 + v10 + 12);
                if ( (v19 & 2) == 0 )
                {
                  v20 = *(_DWORD *)(v2 + v10 + 16);
                  if ( v20 >= *(_DWORD *)(v11 + v15 + 16) && v20 <= *(_DWORD *)(v11 + v15 + 20) && (v19 & 0x20) == 0 )
                  {
                    return 0;
                  }
                }
              }
            }
            else
            {
              if ( *(_BYTE *)(v11 + v15 + 9) == 3 )
              {
                v16 = *(_BYTE *)(v2 + v10 + 9) == 3;
              }
              else
              {
                if ( *(_BYTE *)(v11 + v15 + 9) != 7 )
                {
                  continue;
                }
                v16 = *(_BYTE *)(v2 + v10 + 9) == 7;
              }
              if ( v16 )
              {
                v17 = *(_QWORD *)(v11 + v15 + 24);
                if ( *(_QWORD *)(v2 + v10 + 24) <= v17 || *(_QWORD *)(v2 + v10 + 32) >= v17 )
                {
                  return 0;
                }
              }
            }
          }
          if ( v13 <= 1 )
          {
            v21 = v11;
          }
          else
          {
            v21 = v11 + 32LL * (v13 - 1);
          }
          v11 = v21 + 40;
        }
      }
    }
    if ( v8 <= 1 )
    {
      v22 = v2;
    }
    else
    {
      v22 = v2 + 32LL * (v8 - 1);
    }
    v5 = v23;
    v2 = v22 + 40;
    ++v6;
  }
  return 1;
}
