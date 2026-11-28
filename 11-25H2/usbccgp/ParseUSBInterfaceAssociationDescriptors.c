/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC
 * Callers:
 *     CreateFunctionList @ 0x140028B54 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C37C (WPP_RECORDER_SF_dd.c)
 *     CleanFunctionList @ 0x14000D8C8 (CleanFunctionList.c)
 *     InitializeFunctionAssoc @ 0x14000D984 (InitializeFunctionAssoc.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x14000EAB0 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     RecordStartFailData @ 0x14000F45C (RecordStartFailData.c)
 *     Feature_3970669883__private_IsEnabledDeviceUsageNoInline @ 0x140013BDC (Feature_3970669883__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, char **a2, int *a3)
{
  unsigned __int8 *v3; // rbx
  int v4; // esi
  signed int v6; // ebp
  unsigned __int8 v7; // r15
  char v8; // r10
  unsigned __int8 v9; // r9
  unsigned __int64 v10; // r13
  unsigned __int8 *v11; // rcx
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // r14
  unsigned __int8 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  char *v17; // r8
  int v18; // r9d
  unsigned int v19; // edx
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // r12
  int v22; // edx
  int v23; // edx
  int v24; // r9d
  __int64 v25; // r13
  int v26; // edx
  int v27; // edx
  unsigned __int8 v28; // al
  unsigned int v29; // ebp
  int v30; // edx
  int v31; // r9d
  unsigned __int8 *i; // rcx
  unsigned __int8 v33; // al
  __int64 v34; // r13
  __int64 v35; // rax
  int v37; // [rsp+20h] [rbp-98h]
  void *Src; // [rsp+28h] [rbp-90h]
  size_t Size; // [rsp+30h] [rbp-88h]
  char *P; // [rsp+40h] [rbp-78h]
  unsigned __int64 v41; // [rsp+48h] [rbp-70h]
  unsigned __int8 *v42; // [rsp+50h] [rbp-68h]
  unsigned __int8 *v43; // [rsp+58h] [rbp-60h]
  unsigned __int8 v44; // [rsp+C0h] [rbp+8h]
  char **v45; // [rsp+C8h] [rbp+10h]
  unsigned __int16 v47; // [rsp+D8h] [rbp+20h]

  v45 = a2;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v47 = 0;
  v6 = 0;
  P = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = v3[4];
  v10 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v41 = v10;
  v11 = v3;
  v12 = v9;
  v13 = 0;
  if ( (unsigned __int64)v3 < v10 )
  {
    while ( 1 )
    {
      if ( v11[1] == 11 )
      {
        v14 = v11[3];
        if ( v14 > v12 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1376),
              2u,
              8u,
              0x22u,
              (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids,
              v11[3],
              v12);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v37 = 1229014065;
          goto LABEL_116;
        }
        ++v13;
        v8 = 1;
        v12 -= v14;
      }
      v15 = *v11;
      if ( (_BYTE)v15 )
      {
        v11 += v15;
        if ( (unsigned __int64)v11 < v10 )
          continue;
      }
      break;
    }
  }
  v13 += v12;
  if ( !v8 )
    goto LABEL_118;
  if ( v13 > v9 || !v13 || v12 > v9 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        8,
        35,
        (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    Src = *(void **)(a1 + 48);
    v37 = 1229014066;
LABEL_116:
    v18 = -1610612729;
    v19 = -1073741668;
LABEL_117:
    RecordStartFailData(a1, v19, 0, v18, v37, Src, Size);
LABEL_118:
    *a3 = 0;
    *v45 = 0LL;
    if ( P )
      CleanFunctionList(P, v13);
    return (unsigned int)v6;
  }
  P = (char *)ExAllocatePool2(64LL, 88LL * v13, 1130525525LL);
  v17 = P;
  if ( !P )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v16, 8, 36, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
    }
    LODWORD(Size) = 0;
    Src = 0LL;
    v37 = 1346978097;
    goto LABEL_19;
  }
  v20 = 0;
  v21 = 0;
  v44 = 0;
  if ( (unsigned __int64)v3 < v10 )
  {
    while ( 1 )
    {
      v43 = v3;
      if ( v3[1] == 11 )
      {
        if ( !ValidateUSBInterfaceAssociationDescriptor(v3, (_QWORD *)a1) )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v22) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1376),
              v22,
              8,
              37,
              (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v37 = 1229014067;
          goto LABEL_116;
        }
        if ( (unsigned int)Feature_3970669883__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v7 > v13 || v21 >= v13 - v7 )
          {
            v6 = -1073741668;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = 38;
LABEL_28:
              LOBYTE(v23) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v23,
                8,
                v24,
                (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
            }
LABEL_29:
            LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
            Src = *(void **)(a1 + 48);
            v37 = 1229014068;
            goto LABEL_116;
          }
        }
        else if ( v13 >= v7 && v21 >= v13 - v7 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = 39;
            goto LABEL_28;
          }
          goto LABEL_29;
        }
        if ( v44 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v23) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1376),
              v23,
              8,
              40,
              (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v37 = 1229014069;
          goto LABEL_116;
        }
        if ( *(_BYTE *)(a1 + 1372) && v3[4] == 1 && !v3[6] )
        {
          ++v7;
        }
        else
        {
          v25 = (__int64)&P[88 * v21];
          v6 = InitializeFunctionAssoc(a1, v25, v3[2], v3[3]);
          if ( v6 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v26) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v26,
                8,
                41,
                (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
            }
            LODWORD(Size) = 0;
            Src = 0LL;
            v37 = 1346978098;
LABEL_19:
            v18 = -1610612731;
            v19 = v6;
            goto LABEL_117;
          }
          ++v21;
          *(_QWORD *)(v25 + 16) = v3;
          *(_BYTE *)(v25 + 4) = v21;
          v10 = v41;
        }
        v27 = v3[2];
        v20 = v3[3];
        v47 = v3[2];
        v44 = v20;
      }
      else
      {
        v27 = v47;
      }
      if ( v3[1] == 4 )
      {
        v42 = v3;
        if ( !v3[3] )
        {
          if ( v20 )
          {
            if ( v3[2] != (_WORD)v27 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v27) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1376),
                  v27,
                  8,
                  42,
                  (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v6 = -1073741668;
              goto LABEL_118;
            }
            LOWORD(v27) = v27 + 1;
            v47 = v27;
            v44 = v20 - 1;
          }
          else
          {
            v28 = v3[5];
            if ( v28 == 13 || *(_BYTE *)(a1 + 1372) && v28 == 1 && !v3[7] )
            {
              ++v7;
            }
            else
            {
              v29 = 1;
              if ( (unsigned int)Feature_3970669883__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( v7 > v13 || v21 >= v13 - v7 )
                {
                  v6 = -1073741668;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v31 = 43;
LABEL_55:
                    LOBYTE(v30) = 2;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(a1 + 1376),
                      v30,
                      8,
                      v31,
                      (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
                  }
LABEL_56:
                  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                  Src = *(void **)(a1 + 48);
                  v37 = 1229014071;
                  goto LABEL_116;
                }
              }
              else if ( v13 >= v7 && v21 >= v13 - v7 )
              {
                v6 = -1073741668;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v31 = 44;
                  goto LABEL_55;
                }
                goto LABEL_56;
              }
              if ( v3[5] == 1 && v3[6] == 1 && !v3[7] )
              {
                for ( i = &v3[*v3]; (unsigned __int64)(i + 2) < v10; i += *i )
                {
                  v33 = i[1];
                  if ( v33 == 11 || v33 == 4 && (unsigned __int64)(i + 9) < v10 && !i[3] )
                    break;
                }
                if ( (unsigned __int64)(i + 9) < v10 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
                {
                  ++v7;
                  v29 = 2;
                  v3 = &i[*i - (unsigned __int64)*v3];
                }
              }
              v34 = (__int64)&P[88 * v21];
              v6 = InitializeFunctionAssoc(a1, v34, v42[2], v29);
              if ( v6 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v27) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1376),
                    v27,
                    8,
                    45,
                    (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
                }
                LODWORD(Size) = 0;
                Src = 0LL;
                v37 = 1346978099;
                goto LABEL_19;
              }
              *(_BYTE *)(v34 + 4) = ++v21;
            }
          }
        }
      }
      v35 = *v43;
      if ( !(_BYTE)v35 )
        break;
      v10 = v41;
      v3 += v35;
      if ( (unsigned __int64)v3 >= v41 )
        break;
      v20 = v44;
    }
    if ( v44 )
    {
      v6 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v27, 8, 46, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
      }
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      Src = *(void **)(a1 + 48);
      v37 = 1229014072;
      goto LABEL_116;
    }
    v17 = P;
  }
  if ( v21 != v13 - v7 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids,
        v13 - v7,
        v21);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    Src = *(void **)(a1 + 48);
    v37 = 1229014073;
    goto LABEL_116;
  }
  if ( v13 > v7 )
    v4 = v13 - v7;
  *a3 = v4;
  *v45 = v17;
  return (unsigned int)v6;
}
