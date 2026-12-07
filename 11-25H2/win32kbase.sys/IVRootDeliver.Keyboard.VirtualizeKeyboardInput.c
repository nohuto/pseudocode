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
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  void *v19; // r9
  __int16 v20; // ax
  unsigned __int8 v21; // si
  char v22; // al
  __int64 v23; // xmm0_8
  __int128 v24; // [rsp+20h] [rbp-28h] BYREF
  __int128 v25; // [rsp+30h] [rbp-18h]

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
  UserSessionState = W32GetUserSessionState(v13, v12);
  if ( !CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 13944) + 1272LL), v16, v17) )
  {
    return 1LL;
  }
  if ( (*(_WORD *)a2 || *((_WORD *)a2 + 1))
    && (v7 & 2) != 0
    && (unsigned int)IVRootDeliver::Keyboard::Detail::SendKeyboardInput(a2, (struct _UNICODE_STRING *)a3, a4, v19) )
  {
    return 0LL;
  }
  if ( (v7 & 1) == 0 )
  {
    return 1LL;
  }
  v20 = *(_WORD *)(a3 + 4);
  if ( (v20 & 0x40) != 0 )
  {
    v21 = *(_BYTE *)(a3 + 2);
  }
  else
  {
    if ( (v20 & 2) != 0 )
    {
      LOBYTE(v18) = -32;
    }
    else
    {
      v18 = 0LL;
      if ( (v20 & 4) != 0 )
      {
        v18 = 225LL;
      }
    }
    v22 = *(_BYTE *)(a3 + 2) & 0x7F;
    v25 = 0LL;
    v24 = 0LL;
    LOBYTE(v24) = v22;
    v23 = *(_QWORD *)a3;
    DWORD2(v25) = *(_DWORD *)(a3 + 8);
    *(_QWORD *)&v25 = v23;
    v21 = VKFromVSC((unsigned __int8 *)&v24, v18);
  }
  if ( !IsKeyStateCached(v21) )
  {
    return 1LL;
  }
  LOBYTE(v11) = (unsigned int)IVRootDeliver::Keyboard::Detail::BroadcastAsyncKeyState(
                                a2,
                                (const struct CONTAINER_ID *)v21,
                                *(_WORD *)(a3 + 4) & 1) == 0;
  return v11;
}
