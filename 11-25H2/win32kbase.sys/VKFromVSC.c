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

char __fastcall VKFromVSC(unsigned __int8 *a1, __int64 a2)
{
  char v2; // bp
  __int16 v3; // di
  __int16 ActiveHKL; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  char v19; // cl
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 ModificationNumber; // rsi
  unsigned int *v25; // rdx
  unsigned int v26; // eax

  v2 = a2;
  v3 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL((__int64)a1, a2);
  v10 = *(_DWORD **)(W32GetUserSessionState(v7, v6) + 21056);
  if ( ((*v10 & 4) != 0 || IsWinstaLessSession(v9, v8, (__int64)v10, v11))
    && (unsigned __int16)((ActiveHKL & 0x3FF) - 17) <= 1u )
  {
    v19 = *a1;
    if ( (unsigned __int8)(*a1 - 113) <= 1u )
    {
      LOBYTE(v9) = v19 | 0x80;
      v2 = -32;
    }
    else
    {
      LOBYTE(v9) = v19 & 0x7F;
    }
    *a1 = v9;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20080)
    && (v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20080), *(_QWORD *)(v13 + 480)) )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 20080) + 480LL) + 48LL)
                    + 32LL);
  }
  else
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 15080);
  }
  switch ( v2 )
  {
    case 0:
      if ( *a1 < *(_BYTE *)(v14 + 56) )
      {
        v15 = *a1;
        v3 = *(_WORD *)(*(_QWORD *)(v14 + 48) + 2 * v15);
        if ( v3 )
        {
          goto LABEL_10;
        }
      }
LABEL_24:
      LOBYTE(v18) = -1;
      return v18;
    case -32:
      v3 = 511;
      if ( *a1 == 42 || *a1 == 54 )
      {
        goto LABEL_26;
      }
      v15 = *(_QWORD *)(v14 + 64);
      break;
    case -31:
      v15 = *(_QWORD *)(v14 + 72);
      break;
    default:
      goto LABEL_24;
  }
  if ( v15 )
  {
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)(v15 + 2);
      if ( !(_WORD)v14 )
      {
        break;
      }
      if ( *(_BYTE *)v15 == *a1 )
      {
        v3 = *(_WORD *)(v15 + 2);
        break;
      }
      v15 += 4LL;
    }
  }
LABEL_10:
  if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 15004) )
  {
    *(_DWORD *)(W32GetUserSessionState(v17, v16) + 15004) = 0;
LABEL_26:
    LOBYTE(v18) = 0;
    return v18;
  }
  if ( v3 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(W32GetUserSessionState(v17, v16) + 15004) = 1;
  }
  else if ( (v3 & 0x200) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    ModifierBits = GetModifierBits((unsigned __int8 **)&Modifiers_VK_STANDARD, UserSessionState + 15420);
    ModificationNumber = (unsigned __int16)GetModificationNumber((__int64)&Modifiers_VK_STANDARD, ModifierBits);
    if ( (_DWORD)ModificationNumber != 15 )
    {
      v25 = *(unsigned int **)(*(_QWORD *)(W32GetUserSessionState(v23, v22) + 14992) + 8 * ModificationNumber);
      if ( v25 )
      {
        while ( 1 )
        {
          v26 = *v25;
          if ( !*v25 )
          {
            break;
          }
          if ( (_BYTE)v26 == (_BYTE)v3 )
          {
            v18 = HIWORD(v26);
            *((_WORD *)a1 + 1) = v18;
            return v18;
          }
          ++v25;
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v3;
  LOBYTE(v18) = v3;
  return v18;
}
