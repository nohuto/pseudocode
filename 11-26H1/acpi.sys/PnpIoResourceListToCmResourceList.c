/*
 * XREFs of PnpIoResourceListToCmResourceList
 * Callers:
 *     ACPIBusIrpQueryResources
 *     AcpiTranslatePepDeviceControlResourcesInternal
 *     LinkNodeGetPossibleResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpIoResourceListToCmResourceList(_DWORD *a1, _QWORD *a2)
{
  int v4; // eax
  _DWORD *Pool2; // rax
  __int64 v7; // r11
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ecx

  *a2 = 0LL;
  if ( !a1 )
  {
    return 3221225488LL;
  }
  if ( a1 == (_DWORD *)-32LL )
  {
    return 3221225488LL;
  }
  v4 = a1[9];
  if ( !v4 )
  {
    return 3221225488LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * v4 + 20), 'RpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = 0LL;
  *Pool2 = 1;
  Pool2[1] = a1[1];
  Pool2[2] = a1[2];
  Pool2[3] = 65537;
  Pool2[4] = a1[9];
  if ( a1[9] )
  {
    while ( 1 )
    {
      v8 = 5 * v7;
      v9 = 8LL * (unsigned int)v7;
      v10 = BYTE1(a1[v9 + 10]);
      LOBYTE(Pool2[v8 + 5]) = v10;
      BYTE1(Pool2[v8 + 5]) = BYTE2(a1[v9 + 10]);
      HIWORD(Pool2[v8 + 5]) = a1[v9 + 11];
      if ( v10 == 1 )
      {
        break;
      }
      switch ( v10 )
      {
        case 2:
          LOWORD(Pool2[5 * v7 + 6]) = a1[v9 + 12];
          Pool2[5 * v7 + 7] = a1[v9 + 12];
          HIWORD(Pool2[5 * v7 + 6]) = 0;
          *(_QWORD *)&Pool2[5 * v7 + 8] = 0xFFFFFFFFLL;
          break;
        case 3:
          goto LABEL_19;
        case 4:
          if ( SLOBYTE(a1[v9 + 11]) >= 0 )
          {
            *(_QWORD *)&Pool2[5 * v7 + 6] = (unsigned int)a1[v9 + 12];
          }
          else
          {
            Pool2[5 * v7 + 6] = a1[v9 + 14];
            Pool2[5 * v7 + 7] = a1[v9 + 12];
            LOBYTE(Pool2[5 * v7 + 8]) = a1[v9 + 15];
          }
          break;
        case 6:
          Pool2[5 * v7 + 6] = a1[v9 + 13];
          Pool2[5 * v7 + 7] = a1[v9 + 12];
          break;
        case 7:
          goto LABEL_19;
        default:
          Pool2[5 * v7 + 6] = a1[v9 + 12];
          Pool2[5 * v7 + 7] = a1[v9 + 13];
          Pool2[5 * v7 + 8] = a1[v9 + 14];
          break;
      }
LABEL_20:
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= a1[9] )
      {
        goto LABEL_21;
      }
    }
LABEL_19:
    Pool2[5 * v7 + 8] = a1[v9 + 12];
    *(_QWORD *)&Pool2[5 * v7 + 6] = *(_QWORD *)&a1[v9 + 14];
    goto LABEL_20;
  }
LABEL_21:
  *a2 = Pool2;
  return 0LL;
}
