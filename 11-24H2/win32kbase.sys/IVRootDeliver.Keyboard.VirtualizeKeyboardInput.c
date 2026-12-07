/*
 * XREFs of ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 * Callees:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     IsKeyboardIVEnabled
 *     IsKeyStateCached
 *     isRootPartition
 *     VKFromVSC
 */

__int64 __fastcall IVRootDeliver::Keyboard::VirtualizeKeyboardInput(
        __int64 a1,
        IVRootDeliver::Keyboard::Detail *a2,
        __int64 a3,
        const struct _KEYBOARD_INPUT_DATA *a4)
{
  char v7; // si
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  void *v21; // r9
  __int16 v22; // ax
  unsigned __int8 v23; // si
  char v24; // al
  __int64 v25; // xmm0_8
  __int128 v26; // [rsp+20h] [rbp-28h] BYREF
  __int128 v27; // [rsp+30h] [rbp-18h]

  v7 = a1;
  v11 = 0;
  if ( !IsKeyboardIVEnabled(a1, (__int64)a2, a3) )
  {
    return 1LL;
  }
  if ( !isRootPartition(v9, v8, v10) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v13, v12, v14);
  if ( !CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 13944) + 1272LL), v17, v18) )
  {
    return 1LL;
  }
  if ( (*(_WORD *)a2 || *((_WORD *)a2 + 1))
    && (v7 & 2) != 0
    && (unsigned int)IVRootDeliver::Keyboard::Detail::SendKeyboardInput(a2, (struct _UNICODE_STRING *)a3, a4, v21) )
  {
    return 0LL;
  }
  if ( (v7 & 1) == 0 )
  {
    return 1LL;
  }
  v22 = *(_WORD *)(a3 + 4);
  if ( (v22 & 0x40) != 0 )
  {
    v23 = *(_BYTE *)(a3 + 2);
  }
  else
  {
    if ( (v22 & 2) != 0 )
    {
      LOBYTE(v19) = -32;
    }
    else
    {
      v19 = 0LL;
      if ( (v22 & 4) != 0 )
      {
        v19 = 225LL;
      }
    }
    v24 = *(_BYTE *)(a3 + 2) & 0x7F;
    v27 = 0LL;
    v26 = 0LL;
    LOBYTE(v26) = v24;
    v25 = *(_QWORD *)a3;
    DWORD2(v27) = *(_DWORD *)(a3 + 8);
    *(_QWORD *)&v27 = v25;
    v23 = VKFromVSC((unsigned __int8 *)&v26, v19, v20);
  }
  if ( !IsKeyStateCached(v23) )
  {
    return 1LL;
  }
  LOBYTE(v11) = (unsigned int)IVRootDeliver::Keyboard::Detail::BroadcastAsyncKeyState(
                                a2,
                                (const struct CONTAINER_ID *)v23,
                                *(_WORD *)(a3 + 4) & 1) == 0;
  return v11;
}
