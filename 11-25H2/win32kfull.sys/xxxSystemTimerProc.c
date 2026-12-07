/*
 * XREFs of xxxSystemTimerProc
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetActiveTrackPwnd
 *     InvalidateWEFCOMPOSITEDDCEs
 *     PtInRect
 *     SetWakeBit
 *     xxxFlashWindow
 *     zzzAnimateFade
 */

int __fastcall xxxSystemTimerProc(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // rax
  int v8; // edx
  unsigned int v9; // ebp
  unsigned int MouseKeyFlags; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  const struct tagWND *v14; // rcx
  __int64 v16; // [rsp+60h] [rbp+18h]

  switch ( a3 )
  {
    case 65525LL:
      LODWORD(v7) = InvalidateWEFCOMPOSITEDDCEs((__int64)a1, a2);
      return (int)v7;
    case 65526LL:
      LODWORD(v7) = zzzAnimateFade((__int64)a1, a2);
      return (int)v7;
    case 65527LL:
      v13 = *((_QWORD *)a1 + 2);
      v14 = *(const struct tagWND **)(*(_QWORD *)(v13 + 496) + 192LL);
      if ( v14 && a1 == GetActiveTrackPwnd(v14, a2) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          SetSystemPendingMouseMoveData(*(_QWORD *)(v13 + 472));
        }
        *(_DWORD *)(*(_QWORD *)(v13 + 472) + 500LL) |= 0x200020u;
        SetWakeBit(v13, 2LL);
      }
      goto LABEL_25;
    case 65528LL:
      LODWORD(v7) = xxxFlashWindow(a1, 1024LL, 0);
      break;
    case 65530LL:
      v5 = *((_QWORD *)a1 + 2);
      v6 = *(_QWORD *)(v5 + 496);
      LODWORD(v7) = *(_DWORD *)(v6 + 48);
      if ( ((unsigned __int8)v7 & 0x40) != 0 )
      {
        v7 = *(_QWORD **)(v6 + 192);
        if ( *(_QWORD *)a1 == *v7 )
        {
          v16 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL));
          LODWORD(v7) = PtInRect((const RECT *)(v6 + 204), (POINT)v16);
          if ( (_DWORD)v7 )
          {
            v8 = *(_DWORD *)(v6 + 200);
            if ( v8 == 1 )
            {
              v9 = 673;
              MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(v5 + 472));
              v11 = *((_QWORD *)a1 + 5);
              v12 = MouseKeyFlags;
              if ( (*(_BYTE *)(v11 + 26) & 0x40) != 0 )
              {
                LODWORD(v16) = *(_DWORD *)(v11 + 112) - v16 - 1;
              }
              else
              {
                LODWORD(v16) = v16 - *(_DWORD *)(v11 + 104);
              }
              HIDWORD(v16) -= *(_DWORD *)(v11 + 108);
            }
            else
            {
              v12 = *(unsigned __int16 *)(v6 + 200);
              v9 = 672;
              if ( v12 - 65 > 4 )
              {
                if ( v12 - 60 <= 4 )
                {
                  v12 = (HIWORD(v8) != 0) + 6LL;
                }
              }
              else
              {
                v12 = 5LL;
              }
            }
            PostTransformableMessage(a1, v9, v12, (unsigned __int16)v16 | (unsigned __int64)(WORD2(v16) << 16), 0);
            *(_DWORD *)(v6 + 48) &= ~0x40u;
            goto LABEL_25;
          }
        }
      }
      break;
    default:
LABEL_25:
      LODWORD(v7) = FindTimer((__int64)a1, a3, 2u, 1, 0LL);
      return (int)v7;
  }
  return (int)v7;
}
