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
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // eax
  char v23; // cl
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 ModificationNumber; // rsi
  __int64 v29; // r8
  unsigned int *v30; // rdx
  unsigned int v31; // eax

  v3 = a2;
  v4 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL((__int64)a1, a2, a3);
  v12 = *(_DWORD **)(W32GetUserSessionState(v8, v7, v9) + 21056);
  if ( ((*v12 & 4) != 0 || IsWinstaLessSession()) && (unsigned __int16)((ActiveHKL & 0x3FF) - 17) <= 1u )
  {
    v23 = *a1;
    if ( (unsigned __int8)(*a1 - 113) <= 1u )
    {
      LOBYTE(v11) = v23 | 0x80;
      v3 = -32;
    }
    else
    {
      LOBYTE(v11) = v23 & 0x7F;
    }
    *a1 = v11;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20080)
    && (v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 20080), *(_QWORD *)(v14 + 480)) )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 20080) + 480LL) + 48LL)
                    + 32LL);
  }
  else
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 15080);
  }
  switch ( v3 )
  {
    case 0:
      if ( *a1 < *(_BYTE *)(v16 + 56) )
      {
        v18 = *a1;
        v4 = *(_WORD *)(*(_QWORD *)(v16 + 48) + 2 * v18);
        if ( v4 )
        {
          goto LABEL_10;
        }
      }
LABEL_24:
      LOBYTE(v22) = -1;
      return v22;
    case -32:
      v4 = 511;
      if ( *a1 == 42 || *a1 == 54 )
      {
        goto LABEL_26;
      }
      v18 = *(_QWORD *)(v16 + 64);
      break;
    case -31:
      v18 = *(_QWORD *)(v16 + 72);
      break;
    default:
      goto LABEL_24;
  }
  if ( v18 )
  {
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)(v18 + 2);
      if ( !(_WORD)v16 )
      {
        break;
      }
      if ( *(_BYTE *)v18 == *a1 )
      {
        v4 = *(_WORD *)(v18 + 2);
        break;
      }
      v18 += 4LL;
    }
  }
LABEL_10:
  if ( *(_DWORD *)(W32GetUserSessionState(v18, v16, v17) + 15004) )
  {
    *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 15004) = 0;
LABEL_26:
    LOBYTE(v22) = 0;
    return v22;
  }
  if ( v4 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 15004) = 1;
  }
  else if ( (v4 & 0x200) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v20, v19, v21);
    ModifierBits = GetModifierBits((unsigned __int8 **)&Modifiers_VK_STANDARD, UserSessionState + 15420);
    ModificationNumber = (unsigned __int16)GetModificationNumber((__int64)&Modifiers_VK_STANDARD, ModifierBits);
    if ( (_DWORD)ModificationNumber != 15 )
    {
      v30 = *(unsigned int **)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v29) + 14992) + 8 * ModificationNumber);
      if ( v30 )
      {
        while ( 1 )
        {
          v31 = *v30;
          if ( !*v30 )
          {
            break;
          }
          if ( (_BYTE)v31 == (_BYTE)v4 )
          {
            v22 = HIWORD(v31);
            *((_WORD *)a1 + 1) = v22;
            return v22;
          }
          ++v30;
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v4;
  LOBYTE(v22) = v4;
  return v22;
}
