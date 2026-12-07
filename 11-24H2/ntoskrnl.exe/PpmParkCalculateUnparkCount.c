/*
 * XREFs of PpmParkCalculateUnparkCount
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeHeteroResponseEx
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmCheckComputeMultiClassHeteroResponseEx
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventParkingCountSelection
 *     PpmEventParkingCountSelectionEx
 *     PpmHeteroHgsCalculateContainmentCount
 *     PpmHeteroIsMultiClassParkingEnabled
 */

char PpmParkCalculateUnparkCount()
{
  int v0; // r8d
  int v1; // r9d
  __int64 v2; // rcx
  unsigned int v3; // r12d
  unsigned int v4; // r13d
  unsigned __int16 v5; // r14
  __int64 v7; // rbx
  unsigned __int8 v8; // si
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int16 v11; // r11
  char v12; // al
  char v13; // bp
  char v14; // r8
  __int16 v15; // r9
  __int16 v16; // r15
  unsigned __int8 v17; // dl
  unsigned __int8 v18; // cl
  char v19; // r8
  unsigned __int16 v20; // r9
  unsigned __int16 v21; // r10
  unsigned int v22; // r11d
  int v23; // r8d
  unsigned int v24; // edx
  bool v25; // zf
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  __int16 v28; // dx
  _WORD *v29; // rcx
  int v30; // r8d
  int v31; // r8d
  int v32[22]; // [rsp+60h] [rbp-58h] BYREF
  char v33; // [rsp+C0h] [rbp+8h]
  char v34; // [rsp+C8h] [rbp+10h]
  unsigned __int16 v35; // [rsp+D8h] [rbp+20h]

  v0 = 0;
  v32[0] = 0;
  v1 = 1;
  if ( PpmIsParkingEnabled )
  {
    v2 = 61LL * dword_140F0D06C;
    v3 = PpmCurrentProfile[v2 + 24];
    v4 = HIDWORD(PpmCurrentProfile[v2 + 23]);
    v34 = BYTE1(PpmCurrentProfile[v2 + 23]);
    v33 = PpmCurrentProfile[v2 + 23];
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v4 = 0;
      v3 = 0;
    }
    v5 = 0;
    v35 = 0;
    if ( PpmParkNumNodes )
    {
      while ( 1 )
      {
        v7 = PpmParkNodes + 1296LL * v5;
        if ( ((unsigned __int8)v1 & *(_BYTE *)(v7 + 1184)) == 0 )
        {
          *(_DWORD *)v7 += v1;
          v8 = v0;
          if ( *(_BYTE *)(v7 + 12) > (unsigned __int8)v0 )
          {
            break;
          }
        }
LABEL_14:
        v5 += v1;
        v35 = v5;
        if ( v5 >= (unsigned int)PpmParkNumNodes )
        {
          return v1;
        }
      }
      v9 = *(_DWORD *)v7;
      while ( 1 )
      {
        v10 = *(_QWORD *)(v7 + 1288) + 640LL * v8;
        v11 = *(_WORD *)v10;
        v32[0] = v0;
        if ( ((unsigned __int8)(v8 != 0 ? 4 : 2) & *(_BYTE *)(v7 + 1184)) == 0
          || (v25 = !PpmHeteroIsMultiClassParkingEnabled(), v12 = v1, !v25) )
        {
          v12 = v0;
        }
        if ( !v11 || v12 )
        {
          goto LABEL_12;
        }
        v13 = PpmParkUnparkCores;
        if ( PpmHeteroIsMultiClassParkingEnabled() )
        {
          if ( *(_BYTE *)(v7 + 1185) == v14 )
          {
            goto LABEL_19;
          }
          v15 = *(_WORD *)(v10 + 6);
        }
        else
        {
          if ( v8 || *(_BYTE *)(v7 + 1185) == v14 || (v29 = *(_WORD **)(v7 + 1288), v29[323] < v29[325]) )
          {
LABEL_19:
            v15 = *(_WORD *)(v7 + 1176);
            goto LABEL_20;
          }
          v15 = v29[317];
        }
LABEL_20:
        v16 = v15;
        if ( PpmHeteroIsMultiClassParkingEnabled() && *(_BYTE *)(v7 + 1185) != v19
          || v13 && PpmParkGranularity != 1
          || v20 >= (unsigned __int16)v22
          || v18 <= v17 )
        {
          v23 = v32[0];
        }
        else
        {
          ++v20;
          v23 = v32[0] | 1;
          v32[0] |= 1u;
        }
        v24 = *(unsigned __int16 *)(v10 + 8);
        if ( v13 )
        {
          v23 |= 2u;
          v32[0] = v23;
          v24 /= (unsigned __int16)PpmParkGranularity;
        }
        if ( (unsigned __int16)v24 < v20 )
        {
          if ( (unsigned __int16)v24 >= (unsigned __int16)v22 )
          {
            goto LABEL_32;
          }
          if ( v9 < v3 )
          {
            goto LABEL_33;
          }
          v32[0] = v23 | 4;
          *(_DWORD *)v7 = 0;
          switch ( v34 )
          {
            case 0:
LABEL_71:
              LOWORD(v24) = v20;
              break;
            case 1:
              LOWORD(v24) = v21 + v24;
              break;
            case 2:
              goto LABEL_32;
            case 3:
              v30 = *(unsigned __int16 *)(v7 + 1182);
              if ( v30 + (unsigned int)(unsigned __int16)v24 >= v22 )
              {
LABEL_32:
                LOWORD(v24) = v22;
                goto LABEL_33;
              }
              LOWORD(v24) = v30 + v24;
              break;
            default:
              goto LABEL_33;
          }
        }
        else if ( (unsigned __int16)v24 > v20 && (unsigned __int16)v24 >= v21 && v9 >= v4 )
        {
          v32[0] = v23 | 8;
          *(_DWORD *)v7 = 0;
          switch ( v33 )
          {
            case 0:
              goto LABEL_71;
            case 1:
              LOWORD(v24) = v24 - v21;
              break;
            case 2:
              goto LABEL_69;
            case 3:
              v31 = *(unsigned __int16 *)(v7 + 1182);
              v21 = PpmParkGranularity;
              if ( (unsigned __int16)v24 <= v31 + (unsigned int)(unsigned __int16)PpmParkGranularity )
              {
LABEL_69:
                LOWORD(v24) = v21;
              }
              else
              {
                LOWORD(v24) = v24 - v31;
              }
              break;
            default:
              break;
          }
        }
        if ( (unsigned __int16)v24 >= (unsigned __int16)v22 )
        {
          goto LABEL_32;
        }
LABEL_33:
        if ( v13 )
        {
          LOWORD(v24) = PpmParkGranularity * v24;
        }
        v25 = PpmHeteroHgsParkingEnabled == 0;
        *(_WORD *)(v10 + 6) = v24;
        if ( !v25 )
        {
          v27 = *(_WORD *)(v7 + 1264);
          *(_WORD *)(v7 + 1268) = v24;
          if ( (unsigned __int16)v24 < v27 )
          {
            *(_WORD *)(v7 + 1268) = v27;
            v28 = 0;
          }
          else
          {
            v28 = v24 - v27;
          }
          *(_WORD *)(v7 + 1266) = v28;
          PpmHeteroHgsCalculateContainmentCount(v7, v32, v20);
        }
        PpmEventHgsCoresUnparkedCount(v7);
        if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v26) )
        {
          PpmEventParkingCountSelectionEx(
            v8,
            v16,
            *(_WORD *)(v10 + 8),
            *(_WORD *)(v10 + 6),
            *(_WORD *)v10,
            v32[0],
            v34,
            v33,
            v3,
            v4,
            v9);
        }
        else
        {
          PpmEventParkingCountSelection(
            v8,
            v16,
            *(_BYTE *)(v10 + 8),
            *(_BYTE *)(v10 + 6),
            *(_BYTE *)v10,
            v32[0],
            v34,
            v33,
            v3,
            v4,
            v9);
        }
        v1 = 1;
        v0 = 0;
LABEL_12:
        v8 += v1;
        if ( v8 >= *(_BYTE *)(v7 + 12) )
        {
          v5 = v35;
          goto LABEL_14;
        }
      }
    }
  }
  return v1;
}
