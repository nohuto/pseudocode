/*
 * XREFs of Isoch_ProcessSegment
 * Callers:
 *     Isoch_CalculateBytesTransferred
 * Callees:
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDL
 *     WPP_RECORDER_SF_DDL
 */

char __fastcall Isoch_ProcessSegment(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        int *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  char v12; // bp
  __int64 v13; // r8
  unsigned __int64 v14; // r13
  __int64 v15; // rbx
  unsigned __int64 i; // rdi
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 j; // rbx
  int v21; // ebx
  __int64 v23; // rcx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v29; // [rsp+98h] [rbp+10h]
  __int64 v30; // [rsp+A8h] [rbp+20h]

  v7 = *a2;
  v9 = *(_QWORD *)(a4 + 16);
  v12 = 0;
  v29 = v7;
  v13 = 16LL * a5;
  v14 = (*(_DWORD *)(a4 + 44) & 0xFFFFFFF0) + v9 - 16;
  v30 = v9;
  v15 = v13 + *(_QWORD *)(a4 + 24);
  for ( i = v9 + v13; i <= v14; i += 16LL )
  {
    if ( v15 == *(_QWORD *)a3 )
    {
      v12 = 1;
    }
    v17 = (unsigned __int16)*(_DWORD *)(i + 12) >> 10;
    switch ( (_DWORD)v17 )
    {
      case 1:
      case 5:
        if ( v12 )
        {
          v18 = *(unsigned __int8 *)(a3 + 11);
          if ( (unsigned __int8)v18 <= 0x17u )
          {
            if ( (_BYTE)v18 != 23 )
            {
              if ( (_DWORD)v18 == 2 || (_DWORD)v18 == 3 || (_DWORD)v18 == 4 || (_DWORD)v18 == 6 )
              {
                goto LABEL_23;
              }
              if ( (_DWORD)v18 != 20 )
              {
                goto LABEL_45;
              }
              goto LABEL_25;
            }
            if ( !*(_BYTE *)(a1[5] + 719LL) )
            {
              goto LABEL_25;
            }
            if ( (*(_DWORD *)(i + 8) & 0x1FFFFu) < (*(_DWORD *)(a3 + 8) & 0xFFFFFFu)
              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDD(
                *(PVOID *)(a1[7] + 88LL),
                2u,
                0xEu,
                0x1Eu,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                *(unsigned __int8 *)(a1[6] + 143LL),
                *(_DWORD *)(a1[7] + 160LL),
                *(_DWORD *)(i + 8) & 0x1FFFF,
                *(_DWORD *)(a3 + 8) & 0xFFFFFF);
            }
          }
          else
          {
            if ( (_DWORD)v18 != 26 )
            {
              if ( (_DWORD)v18 != 27 )
              {
                if ( (_DWORD)v18 == 28 )
                {
                  *a7 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
                }
                else
                {
                  if ( (_DWORD)v18 == 31 || (_DWORD)v18 == 36 )
                  {
                    goto LABEL_23;
                  }
LABEL_45:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 88LL), 2u, v18, 0x1Fu, MessageGuid);
                  }
                }
              }
LABEL_25:
              for ( j = i; j < v14; j += 16LL )
              {
                if ( (unsigned __int8)HIBYTE(*(_WORD *)(j + 12)) >> 2 != 1
                  && (unsigned __int8)HIBYTE(*(_WORD *)(j + 12)) >> 2 != 5 )
                {
                  if ( (unsigned __int8)HIBYTE(*(_WORD *)(j + 12)) >> 2 == 6 )
                  {
                    break;
                  }
                  if ( (unsigned __int8)HIBYTE(*(_WORD *)(j + 12)) >> 2 == 7 )
                  {
                    v21 = *(unsigned __int16 *)(j + 2);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v23 = a1[7];
                      LODWORD(v28) = v21 + 1;
                      LODWORD(v27) = *((_DWORD *)a2 + 12);
                      LODWORD(v26) = *(_DWORD *)(v23 + 160);
                      LODWORD(v25) = *(unsigned __int8 *)(a1[6] + 143LL);
                      WPP_RECORDER_SF_DDDD(
                        *(PVOID *)(v23 + 88),
                        5u,
                        0xEu,
                        0x21u,
                        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                        v25,
                        v26,
                        v27,
                        v28);
                    }
                    *(_DWORD *)(v29 + 100) = v21 + 1;
                    *((_DWORD *)a2 + 12) = v21 + 1;
                    break;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_DDL(
                      *(PVOID *)(a1[7] + 88LL),
                      2u,
                      (unsigned __int8)HIBYTE(*(_WORD *)(j + 12)) >> 2,
                      0x22u,
                      MessageGuid);
                  }
                }
              }
LABEL_36:
              if ( v12 )
              {
                *a6 = (__int64)(i - v30) >> 4;
              }
              return v12;
            }
LABEL_23:
            v19 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
            if ( (*(_DWORD *)(i + 8) & 0x1FFFFu) < (unsigned int)v19
              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDDL(
                *(PVOID *)(a1[7] + 88LL),
                *(unsigned __int8 *)(a1[6] + 143LL),
                v18,
                v19,
                MessageGuid,
                *(_BYTE *)(a1[6] + 143LL));
            }
          }
          *a7 += (*(_DWORD *)(i + 8) & 0x1FFFF) - (*(_DWORD *)(a3 + 8) & 0xFFFFFF);
          goto LABEL_25;
        }
        *a7 += *(_DWORD *)(i + 8) & 0x1FFFF;
        break;
      case 6:
        goto LABEL_36;
      case 7:
        if ( v12 )
        {
          goto LABEL_25;
        }
        *a7 = 0;
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 88LL), 2u, v17, 0x20u, MessageGuid);
        }
        if ( v12 )
        {
          goto LABEL_25;
        }
        break;
    }
    v15 += 16LL;
  }
  return v12;
}
