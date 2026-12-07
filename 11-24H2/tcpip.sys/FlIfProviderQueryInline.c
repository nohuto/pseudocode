/*
 * XREFs of FlIfProviderQueryInline
 * Callers:
 *     FlIfProviderQueryObject
 *     FlIfProviderQuerySystemWorker
 * Callees:
 *     FlpNdisRequest
 *     memmove
 */

__int64 __fastcall FlIfProviderQueryInline(__int64 a1, __int64 a2, unsigned int a3, int *a4, _QWORD *a5)
{
  int Parameter; // esi
  const void *v8; // rdx
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]
  __int64 v21; // [rsp+40h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-18h]

  Parameter = 0;
  if ( a3 > 0x1010101 )
  {
    if ( a3 != 16843010 )
    {
      return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
    }
    goto LABEL_36;
  }
  if ( a3 == 16843009 )
  {
    goto LABEL_36;
  }
  if ( a3 > 0x10287 )
  {
    switch ( a3 )
    {
      case 0x10288u:
        goto LABEL_36;
      case 0x10289u:
        v8 = (const void *)(a2 + 100);
        v9 = 516;
        break;
      case 0x1028Au:
        goto LABEL_36;
      case 0x1028Bu:
        v8 = (const void *)(a1 + 1144);
        v9 = 16;
        break;
      case 0x1028Cu:
        v8 = (const void *)(a1 + 1184);
        goto LABEL_28;
      case 0x1028Du:
LABEL_27:
        v8 = (const void *)(a1 + 1128);
LABEL_28:
        v9 = 4;
        break;
      default:
        return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
    }
LABEL_32:
    if ( *a4 >= v9 )
    {
      memmove(a5, v8, v9);
      *a4 = v9;
      return (unsigned int)Parameter;
    }
    return (unsigned int)-1073676266;
  }
  if ( a3 != 66183 )
  {
    if ( a3 != 66176 )
    {
      if ( a3 == 66177 || a3 == 66178 )
      {
LABEL_12:
        if ( (unsigned int)*a4 >= 8 )
        {
          *a5 = 0LL;
          *a4 = 8;
        }
        return (unsigned int)Parameter;
      }
      if ( a3 != 66179 )
      {
        switch ( a3 )
        {
          case 0x10284u:
            v8 = (const void *)(a1 + 1144);
            break;
          case 0x10285u:
            v8 = (const void *)(a1 + 1152);
            break;
          case 0x10286u:
            goto LABEL_12;
          default:
            return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
        }
        v9 = 8;
        goto LABEL_32;
      }
      goto LABEL_27;
    }
LABEL_36:
    v10 = 0;
    v11 = 0;
    v12 = a3 - 66176;
    if ( v12 )
    {
      v13 = v12 - 8;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 )
        {
          v15 = v14 - 16776823;
          if ( v15 )
          {
            if ( v15 != 1 )
            {
              goto LABEL_49;
            }
            v10 = 548;
          }
          else
          {
            v10 = 582;
          }
          v11 = 34;
          goto LABEL_48;
        }
        v10 = 644;
      }
      else
      {
        v10 = 616;
      }
      v11 = 4;
    }
    else
    {
      v10 = 640;
      v11 = 1;
    }
LABEL_48:
    if ( *a4 >= v11 )
    {
LABEL_49:
      LODWORD(v21) = v10;
      LODWORD(v20) = v11;
      LODWORD(v18) = 1;
      LODWORD(v17) = 8;
      Parameter = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 1LL, a1 + 1088, v17, v18, (__int64)a5, v20, v21);
      if ( Parameter >= 0 )
      {
        *a4 = v11;
      }
      return (unsigned int)Parameter;
    }
    return (unsigned int)-1073676266;
  }
  if ( (unsigned int)*a4 < 0xD8 )
  {
    return (unsigned int)-1073676266;
  }
  LODWORD(v22) = 0;
  LODWORD(v21) = 216;
  LODWORD(v19) = 0;
  LODWORD(v17) = 8;
  Parameter = NsiGetAllParameters(
                1LL,
                (__int64)&NPI_MS_NDIS_MODULEID,
                0LL,
                a1 + 1088,
                v17,
                0LL,
                v19,
                (__int64)a5,
                v21,
                0LL,
                v22);
  if ( Parameter >= 0 )
  {
    *((_DWORD *)a5 + 52) = *(_DWORD *)(a2 + 68);
    *a4 = 216;
  }
  return (unsigned int)Parameter;
}
