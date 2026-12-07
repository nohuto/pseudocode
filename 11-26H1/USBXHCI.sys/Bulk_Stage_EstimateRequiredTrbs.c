/*
 * XREFs of Bulk_Stage_EstimateRequiredTrbs
 * Callers:
 *     Bulk_PrepareStage
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDqDDDDD
 */

__int64 __fastcall Bulk_Stage_EstimateRequiredTrbs(const __m128i *a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  int v4; // ecx
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // ebp
  __int64 v10; // r9
  int v11; // edx
  int v12; // r8d
  _QWORD *v13; // rax
  __int64 v14; // r13
  unsigned int v15; // r12d
  unsigned int v16; // edx
  unsigned int v17; // r8d
  int v18; // ecx
  unsigned int v19; // r15d
  unsigned __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int64 v22; // r14
  unsigned int v23; // r14d
  __int64 v24; // r8
  __int64 v25; // r8
  __int32 v26; // ecx
  __int32 v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdi
  unsigned __int32 v30; // esi
  unsigned __int16 v31; // ax
  unsigned int v32; // edx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  unsigned int v34; // [rsp+B0h] [rbp+8h]
  int v35; // [rsp+B8h] [rbp+10h]
  int i; // [rsp+C0h] [rbp+18h]

  v1 = a1->m128i_i64[0];
  v3 = *(_QWORD *)(a1->m128i_i64[0] + 56);
  if ( *(_DWORD *)(a1->m128i_i64[0] + 76) > 2u )
  {
    v6 = a1[2].m128i_u32[2];
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 56) + 168LL);
    v8 = (unsigned int)v6;
    if ( v7 <= (unsigned int)v6 )
    {
      v8 = v7;
    }
    v9 = v8;
    a1[5].m128i_i32[0] = ((unsigned __int64)(v8 + 8190) >> 12) + 1;
    v10 = *(_QWORD *)(v1 + 48);
    v11 = *(unsigned __int16 *)(v10 + 2);
    if ( v11 != 56 )
    {
      v12 = v11 - 8;
      switch ( *(_WORD *)(v10 + 2) )
      {
        case 8:
        case 9:
        case 0xA:
        case 0x32:
        case 0x37:
          v12 = v11 - 8;
          goto LABEL_30;
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x38:
LABEL_30:
          switch ( v12 )
          {
            case '1':
            case '2':
              goto LABEL_31;
            default:
              goto LABEL_9;
          }
        case 0x39:
        case 0x3A:
          a1[5].m128i_i32[1] = ((v6 + 4095) >> 12) + 1;
          goto LABEL_32;
        default:
          break;
      }
    }
LABEL_9:
    v13 = *(_QWORD **)(v10 + 48);
    if ( v13 && *v13 )
    {
      v14 = a1[3].m128i_i64[0];
      v15 = 0;
      for ( i = 0; (_DWORD)v6; v14 = *(_QWORD *)v14 )
      {
        v16 = *(_DWORD *)(v14 + 40);
        v17 = v16;
        if ( (unsigned int)v6 < v16 )
        {
          v17 = v6;
        }
        v18 = v6 - v16;
        v34 = v17;
        v19 = v17;
        if ( (unsigned int)v6 < v16 )
        {
          v18 = 0;
        }
        v35 = v18;
        LODWORD(v6) = v18;
        if ( v17 )
        {
          LODWORD(v6) = i;
          do
          {
            v20 = *(_QWORD *)(v14 + 32) + *(unsigned int *)(v14 + 44) + (unsigned __int64)(v17 - v19);
            v21 = (*(_WORD *)(v14 + 32) + (unsigned __int16)*(_DWORD *)(v14 + 44) + (_WORD)v17 - (_WORD)v19) & 0xFFF;
            if ( v15 + v19 < v9 )
            {
              v15 = v19;
              v6 = (v21 + (unsigned __int64)v19 + 4095) >> 12;
              v23 = v6;
              v19 = 0;
            }
            else
            {
              v19 += v15 - v9;
              v22 = v21 + v9 - v15 + 4095LL;
              v15 = 0;
              v23 = v6 + (v22 >> 12);
              LODWORD(v6) = 0;
            }
            v24 = v23 + a1[5].m128i_i32[1];
            a1[5].m128i_i32[1] = v24;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_DDDqDDDDD(
                *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
                *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL),
                v24,
                v20,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL),
                *(_DWORD *)(*(_QWORD *)(v3 + 56) + 160LL),
                *(_DWORD *)(v3 + 64),
                v20,
                v23);
            }
            v25 = *(unsigned int *)(v3 + 196);
            if ( v23 >= (unsigned int)v25 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDDD(
                *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
                3u,
                v25,
                0x1Eu,
                (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
                *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL));
            }
            if ( v23 > a1[5].m128i_i32[0] )
            {
              a1[5].m128i_i32[0] = v23;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_DDDD(
                    *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
                    5u,
                    0xEu,
                    0x1Fu,
                    (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids);
                }
              }
            }
            v17 = v34;
          }
          while ( v19 );
          i = v6;
          LODWORD(v6) = v35;
        }
      }
    }
    else
    {
LABEL_31:
      a1[5].m128i_i32[1] = (v6
                          + 4095
                          + ((*(_DWORD *)(a1[3].m128i_i64[0] + 32) + *(_DWORD *)(a1[3].m128i_i64[0] + 44)) & 0xFFF)) >> 12;
    }
LABEL_32:
    v26 = a1[5].m128i_i32[1];
    v27 = v26 + 1;
    v4 = v26 + 2;
    a1[5].m128i_i32[1] = v27;
  }
  else
  {
    v4 = 2;
    a1[5].m128i_i32[0] = 2;
  }
  a1[5].m128i_i32[1] = v4;
  result = *(_QWORD *)(v3 + 40);
  if ( (*(_QWORD *)(result + 736) & 0x400000000LL) != 0 )
  {
    v28 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v3 + 56);
      result = *(_BYTE *)(v29 + 106) >> 7;
      if ( (_BYTE)result == 1 && *(_DWORD *)(v28 + 20) <= 1u )
      {
        v30 = a1[2].m128i_u32[2];
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || *(_WORD *)(v29 + 108)
          || !*(_BYTE *)(v29 + 43)
          || ((*(_DWORD *)(v29 + 136) - 1) & 0xFFFFFFFB) != 0 )
        {
          v31 = *(_WORD *)(v29 + 108) & 0x7FF;
        }
        else
        {
          v31 = *(_WORD *)(v29 + 113);
        }
        v32 = v30 % v31;
        result = v30 / v31;
        if ( v32 )
        {
          Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
          result = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
          a1[5].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(a1 + 5), (__m128i)_xmm).m128i_u64[0];
        }
      }
    }
  }
  return result;
}
