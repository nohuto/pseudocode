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
  __int64 v11; // rbx
  char v13; // bp
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // r13
  __int64 v17; // rbx
  unsigned __int64 i; // rdi
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 j; // rbx
  int v23; // ebx
  __int64 v25; // rcx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  __int64 v32; // [rsp+A8h] [rbp+20h]

  v7 = *a2;
  v9 = *(_QWORD *)(a4 + 16);
  v11 = *(_QWORD *)(a4 + 24);
  v31 = v7;
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 44) & 0xFFFFFFF0;
  v15 = 16LL * a5;
  v16 = v14 + v9 - 16;
  v32 = v9;
  v17 = v15 + v11;
  for ( i = v15 + v9; i <= v16; i += 16LL )
  {
    if ( v17 == *(_QWORD *)a3 )
    {
      v13 = 1;
    }
    v19 = (unsigned __int16)*(_DWORD *)(i + 12) >> 10;
    switch ( (_DWORD)v19 )
    {
      case 1:
      case 5:
        if ( v13 )
        {
          v20 = *(unsigned __int8 *)(a3 + 11);
          if ( (unsigned int)v20 <= 0x17 )
          {
            if ( (_DWORD)v20 != 23 )
            {
              if ( (_DWORD)v20 == 2 || (_DWORD)v20 == 3 || (_DWORD)v20 == 4 || (_DWORD)v20 == 6 )
              {
                goto LABEL_23;
              }
              if ( (_DWORD)v20 != 20 )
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
            if ( (_DWORD)v20 != 26 )
            {
              if ( (_DWORD)v20 != 27 )
              {
                if ( (_DWORD)v20 == 28 )
                {
                  *a7 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
                }
                else
                {
                  if ( (_DWORD)v20 == 31 || (_DWORD)v20 == 36 )
                  {
                    goto LABEL_23;
                  }
LABEL_45:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 88LL), 2u, v20, 0x1Fu, MessageGuid);
                  }
                }
              }
LABEL_25:
              for ( j = i; j < v16; j += 16LL )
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
                    v23 = *(unsigned __int16 *)(j + 2);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v25 = a1[7];
                      LODWORD(v30) = v23 + 1;
                      LODWORD(v29) = *((_DWORD *)a2 + 12);
                      LODWORD(v28) = *(_DWORD *)(v25 + 160);
                      LODWORD(v27) = *(unsigned __int8 *)(a1[6] + 143LL);
                      WPP_RECORDER_SF_DDDD(
                        *(PVOID *)(v25 + 88),
                        5u,
                        0xEu,
                        0x21u,
                        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                        v27,
                        v28,
                        v29,
                        v30);
                    }
                    *(_DWORD *)(v31 + 100) = v23 + 1;
                    *((_DWORD *)a2 + 12) = v23 + 1;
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
              if ( v13 )
              {
                *a6 = (__int64)(i - v32) >> 4;
              }
              return v13;
            }
LABEL_23:
            v21 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
            if ( (*(_DWORD *)(i + 8) & 0x1FFFFu) < (unsigned int)v21
              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDDL(
                *(PVOID *)(a1[7] + 88LL),
                *(unsigned __int8 *)(a1[6] + 143LL),
                v20,
                v21,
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
        if ( v13 )
        {
          goto LABEL_25;
        }
        *a7 = 0;
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 88LL), 2u, v19, 0x20u, MessageGuid);
        }
        if ( v13 )
        {
          goto LABEL_25;
        }
        break;
    }
    v17 += 16LL;
  }
  return v13;
}
