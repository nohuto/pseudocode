/*
 * XREFs of VKFromVSC
 * Callers:
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     GetActiveHKL
 *     GetModificationNumber
 *     GetModifierBits
 */

char __fastcall VKFromVSC(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  __int16 v4; // di
  __int16 ActiveHKL; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned __int8 v18; // cl
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 ModificationNumber; // rsi
  unsigned int *v24; // rdx
  unsigned int v25; // eax

  v3 = a2;
  v4 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL((__int64)a1, a2, a3);
  if ( ((**(_DWORD **)(W32GetUserSessionState(v8, v7) + 21056) & 4) != 0 || IsWinstaLessSession())
    && (unsigned __int16)((ActiveHKL & 0x3FF) - 17) <= 1u )
  {
    v18 = *a1;
    if ( (unsigned __int8)(*a1 - 113) <= 1u )
    {
      LOBYTE(v10) = v18 | 0x80;
      v3 = -32;
    }
    else
    {
      LOBYTE(v10) = v18 & 0x7F;
    }
    *a1 = v10;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20080)
    && (v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20080), *(_QWORD *)(v12 + 480)) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 20080) + 480LL) + 48LL)
                    + 32LL);
  }
  else
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 15080);
  }
  switch ( v3 )
  {
    case 0:
      if ( *a1 < *(_BYTE *)(v13 + 56) )
      {
        v14 = *a1;
        v4 = *(_WORD *)(*(_QWORD *)(v13 + 48) + 2 * v14);
        if ( v4 )
        {
          goto LABEL_10;
        }
      }
LABEL_24:
      LOBYTE(v17) = -1;
      return v17;
    case -32:
      v4 = 511;
      if ( *a1 == 42 || *a1 == 54 )
      {
        goto LABEL_26;
      }
      v14 = *(_QWORD *)(v13 + 64);
      break;
    case -31:
      v14 = *(_QWORD *)(v13 + 72);
      break;
    default:
      goto LABEL_24;
  }
  if ( v14 )
  {
    while ( 1 )
    {
      v13 = *(unsigned __int16 *)(v14 + 2);
      if ( !(_WORD)v13 )
      {
        break;
      }
      if ( *(_BYTE *)v14 == *a1 )
      {
        v4 = *(_WORD *)(v14 + 2);
        break;
      }
      v14 += 4LL;
    }
  }
LABEL_10:
  if ( *(_DWORD *)(W32GetUserSessionState(v14, v13) + 15004) )
  {
    *(_DWORD *)(W32GetUserSessionState(v16, v15) + 15004) = 0;
LABEL_26:
    LOBYTE(v17) = 0;
    return v17;
  }
  if ( v4 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(W32GetUserSessionState(v16, v15) + 15004) = 1;
  }
  else if ( (v4 & 0x200) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v16, v15);
    ModifierBits = GetModifierBits((unsigned __int8 **)&Modifiers_VK_STANDARD, UserSessionState + 15420);
    ModificationNumber = (unsigned __int16)GetModificationNumber((__int64)&Modifiers_VK_STANDARD, ModifierBits);
    if ( (_DWORD)ModificationNumber != 15 )
    {
      v24 = *(unsigned int **)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 14992) + 8 * ModificationNumber);
      if ( v24 )
      {
        while ( 1 )
        {
          v25 = *v24;
          if ( !*v24 )
          {
            break;
          }
          if ( (_BYTE)v25 == (_BYTE)v4 )
          {
            v17 = HIWORD(v25);
            *((_WORD *)a1 + 1) = v17;
            return v17;
          }
          ++v24;
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v4;
  LOBYTE(v17) = v4;
  return v17;
}
