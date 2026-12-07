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

__int64 __fastcall Bulk_Stage_EstimateRequiredTrbs(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  int v4; // eax
  __int64 result; // rax
  unsigned int v6; // esi
  __int64 v7; // rsi
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned int v10; // ebp
  __int64 v11; // r8
  int v12; // edx
  int v13; // r9d
  _QWORD *v14; // rax
  __int64 *v15; // r13
  unsigned int i; // r12d
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r15d
  int v20; // esi
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r14d
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdi
  unsigned __int16 v28; // ax
  unsigned int v29; // edx
  unsigned __int64 v30; // rcx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  int v32; // [rsp+B0h] [rbp+8h]
  unsigned int v33; // [rsp+B8h] [rbp+10h]
  int v34; // [rsp+C0h] [rbp+18h]

  v1 = *a1;
  v3 = *(_QWORD *)(*a1 + 56);
  if ( *(_DWORD *)(*a1 + 76) > 2u )
  {
    v7 = *((unsigned int *)a1 + 10);
    v8 = *(_DWORD *)(*(_QWORD *)(v3 + 56) + 168LL);
    v9 = (unsigned int)v7;
    if ( v8 <= (unsigned int)v7 )
    {
      v9 = v8;
    }
    v10 = v9;
    *((_DWORD *)a1 + 20) = ((unsigned __int64)(v9 + 8190) >> 12) + 1;
    v11 = *(_QWORD *)(v1 + 48);
    v12 = *(unsigned __int16 *)(v11 + 2);
    if ( v12 != 56 )
    {
      v13 = v12 - 8;
      switch ( *(_WORD *)(v11 + 2) )
      {
        case 8:
        case 9:
        case 0xA:
        case 0x32:
        case 0x37:
          break;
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
          goto LABEL_29;
        case 0x39:
        case 0x3A:
          *((_DWORD *)a1 + 21) = ((unsigned __int64)(v7 + 4095) >> 12) + 1;
          goto LABEL_31;
        default:
          goto LABEL_9;
      }
    }
    v13 = v12 - 8;
    if ( v12 != 56 )
    {
LABEL_29:
      switch ( v13 )
      {
        case '1':
        case '2':
          goto LABEL_30;
        default:
          break;
      }
    }
LABEL_9:
    v14 = *(_QWORD **)(v11 + 48);
    if ( v14 && *v14 )
    {
      v15 = (__int64 *)a1[6];
      v32 = 0;
      for ( i = 0; (_DWORD)v7; v15 = (__int64 *)*v15 )
      {
        v17 = *((_DWORD *)v15 + 10);
        v18 = v7;
        LODWORD(v7) = v7 - v17;
        if ( v18 < v17 )
        {
          LODWORD(v7) = 0;
        }
        v34 = v7;
        if ( v18 < v17 )
        {
          v17 = v18;
        }
        v33 = v17;
        v19 = v17;
        if ( v17 )
        {
          v20 = v32;
          do
          {
            v21 = v15[4] + *((unsigned int *)v15 + 11) + (unsigned __int64)(v17 - v19);
            v22 = (*((_WORD *)v15 + 16) + (unsigned __int16)*((_DWORD *)v15 + 11) + (_WORD)v17 - (_WORD)v19) & 0xFFF;
            if ( i + v19 < v10 )
            {
              i = v19;
              v30 = ((unsigned __int64)v19 + v22 + 4095) >> 12;
              v19 = 0;
              v23 = v30;
              v20 = v30;
            }
            else
            {
              v23 = v20 + ((v22 + (unsigned __int64)(v10 - i) + 4095) >> 12);
              v20 = 0;
              v19 += i - v10;
              i = 0;
            }
            v24 = v23 + *((_DWORD *)a1 + 21);
            *((_DWORD *)a1 + 21) = v24;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_DDDqDDDDD(
                *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
                *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL),
                v21,
                v24,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL),
                *(_DWORD *)(*(_QWORD *)(v3 + 56) + 160LL),
                *(_DWORD *)(v3 + 64),
                v21,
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
            if ( v23 > *((_DWORD *)a1 + 20) )
            {
              *((_DWORD *)a1 + 20) = v23;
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
            v17 = v33;
          }
          while ( v19 );
          v32 = v20;
          LODWORD(v7) = v34;
        }
      }
    }
    else
    {
LABEL_30:
      *((_DWORD *)a1 + 21) = (v7 + 4095 + (unsigned __int64)((*(_DWORD *)(a1[6] + 32) + *(_DWORD *)(a1[6] + 44)) & 0xFFF)) >> 12;
    }
LABEL_31:
    v4 = ++*((_DWORD *)a1 + 21) + 1;
  }
  else
  {
    v4 = 2;
    *((_DWORD *)a1 + 20) = 2;
  }
  *((_DWORD *)a1 + 21) = v4;
  result = *(_QWORD *)(v3 + 40);
  v6 = *((_DWORD *)a1 + 10);
  if ( _bittest64((const signed __int64 *)(result + 736), 0x22u) )
  {
    v26 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v3 + 56);
      result = *(unsigned __int8 *)(v27 + 106);
      if ( (result & 0x80u) != 0LL && *(_DWORD *)(v26 + 20) <= 1u )
      {
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || *(_WORD *)(v27 + 108)
          || !*(_BYTE *)(v27 + 43)
          || ((*(_DWORD *)(v27 + 136) - 1) & 0xFFFFFFFB) != 0 )
        {
          v28 = *(_WORD *)(v27 + 108) & 0x7FF;
        }
        else
        {
          v28 = *(_WORD *)(v27 + 113);
        }
        v29 = v6 % v28;
        result = v6 / v28;
        if ( v29 )
        {
          Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
          result = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
          ++*((_DWORD *)a1 + 20);
          ++*((_DWORD *)a1 + 21);
        }
      }
    }
  }
  return result;
}
