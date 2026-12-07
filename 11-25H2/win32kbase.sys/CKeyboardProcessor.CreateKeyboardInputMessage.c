/*
 * XREFs of ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 * Callers:
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?SendToUserMode@Keyboard@InputTraceLogging@@SAXHPEAXH@Z
 *     __security_check_cookie
 *     GetActiveHKL
 *     HMValidateHandleNoSecure
 *     InternalMapVirtualKeyEx
 *     memset
 */

void __fastcall CKeyboardProcessor::CreateKeyboardInputMessage(
        unsigned __int8 a1,
        __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        void *a5,
        unsigned int a6,
        bool a7,
        unsigned __int16 a8,
        __int16 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10,
        struct _MIT_KEYBOARD_INPUT_MESSAGE *a11)
{
  unsigned int v13; // esi
  __int64 v15; // r9
  int v16; // esi
  _QWORD *v17; // rax
  __int16 v18; // ax
  unsigned __int128 v19; // rax
  __int64 v20; // rcx
  __int16 v21; // bx
  __int16 v22; // dx
  __int64 v23; // rdx
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  _BYTE *v27; // rbx
  __int64 v28; // rax
  unsigned __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rax
  __int16 v32; // ax
  _OWORD *v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 UserSessionState; // rax
  _BYTE *i; // rax
  __int64 v48; // rax
  int v51; // [rsp+24h] [rbp-DCh]
  _OWORD v52[22]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v53; // [rsp+190h] [rbp+90h]

  v13 = a1;
  memset(v52, 0, sizeof(v52));
  if ( (_BYTE)a3 == 19 && a2 == 69 )
  {
    a2 = -7907;
  }
  InputTraceLogging::Keyboard::SendToUserMode(a3 & 0x8000, a5, v13, v15);
  v16 = 0;
  if ( a5 )
  {
    v17 = (_QWORD *)HMValidateHandleNoSecure((int)a5, 19);
    if ( v17 )
    {
      *(_QWORD *)&v52[0] = *v17;
    }
  }
  if ( a10 )
  {
    v53 = *(_OWORD *)a10;
  }
  else
  {
    v53 = 0LL;
  }
  v18 = WORD6(v52[20]);
  v52[21] = v53;
  if ( a1 )
  {
    v18 = a9;
  }
  WORD6(v52[20]) = v18;
  DWORD2(v52[20]) = a7;
  if ( a6 )
  {
    *((_QWORD *)&v19 + 1) = a6;
  }
  else
  {
    v19 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  *((_QWORD *)&v52[19] + 1) = *((_QWORD *)&v19 + 1);
  *(LARGE_INTEGER *)&v52[20] = KeQueryPerformanceCounter(0LL);
  v20 = 1LL;
  WORD4(v52[0]) = a4;
  v21 = (a3 & 0x8000) != 0;
  v22 = 256;
  if ( (a8 & 0x100) != 0 || (v22 = 512, (a8 & 0x200) != 0) )
  {
    v21 |= v22;
  }
  v23 = 128LL;
  if ( (a8 & 0x80u) != 0 )
  {
    v21 |= 0x80u;
  }
  v24 = 2LL;
  if ( (a3 & 0x2000) != 0 )
  {
    if ( (unsigned __int8)(a3 - 127) > 1u )
    {
      UserSessionState = W32GetUserSessionState(1LL, 128LL);
      a2 = InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(UserSessionState + 15080));
      for ( i = &ausNumPadCvt; *(_WORD *)i; i += 2 )
      {
        if ( *i == (_BYTE)a3 )
        {
          v21 |= 2u;
          break;
        }
      }
    }
    v21 |= 0x40u;
  }
  else if ( (a3 & 0x1000) != 0 )
  {
    v21 |= 0x20u;
  }
  if ( ((GetActiveHKL(v20, v23) & 0x3FF) == 0x11 || (GetActiveHKL(v26, v25) & 0x3FF) == 0x12) && (a3 & 0x400) != 0 )
  {
    v48 = W32GetUserSessionState(v26, v25);
    if ( (unsigned __int8)InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(v48 + 15080)) != (_BYTE)a2 )
    {
      a2 = 0;
    }
  }
  WORD6(v52[0]) = (unsigned __int8)a3;
  WORD5(v52[0]) = a2;
  HIWORD(v52[16]) = (a3 >> 7) & 2 | v21;
  v27 = (char *)v52 + 14;
  do
  {
    v28 = W32GetUserSessionState(v26, v25);
    v29 = (unsigned __int64)(unsigned __int8)v16 >> 2;
    v51 = v16 & 3;
    v30 = (unsigned int)(1 << (2 * v51));
    if ( ((unsigned __int8)v30 & *(_BYTE *)(v28 + v29 + 15356)) != 0 )
    {
      *v27 |= 0x80u;
    }
    v31 = W32GetUserSessionState((unsigned int)(2 * v51), v30);
    v26 = (unsigned int)(2 * v51 + 1);
    v25 = (unsigned int)(1 << (2 * v51 + 1));
    if ( ((unsigned __int8)v25 & *(_BYTE *)(v31 + v29 + 15356)) != 0 )
    {
      *v27 |= 1u;
    }
    ++v16;
    ++v27;
  }
  while ( v16 < 256 );
  v32 = WORD2(v52[17]);
  if ( (_BYTE)a3 == 0xE7 )
  {
    v32 = a2;
  }
  WORD2(v52[17]) = v32;
  v33 = v52;
  do
  {
    v34 = v33[1];
    *(_OWORD *)a11 = *v33;
    v35 = v33[2];
    *((_OWORD *)a11 + 1) = v34;
    v36 = v33[3];
    *((_OWORD *)a11 + 2) = v35;
    v37 = v33[4];
    *((_OWORD *)a11 + 3) = v36;
    v38 = v33[5];
    *((_OWORD *)a11 + 4) = v37;
    v39 = v33[6];
    *((_OWORD *)a11 + 5) = v38;
    v40 = v33[7];
    v33 += 8;
    *((_OWORD *)a11 + 6) = v39;
    a11 = (struct _MIT_KEYBOARD_INPUT_MESSAGE *)((char *)a11 + 128);
    *((_OWORD *)a11 - 1) = v40;
    --v24;
  }
  while ( v24 );
  v41 = v33[1];
  *(_OWORD *)a11 = *v33;
  v42 = v33[2];
  *((_OWORD *)a11 + 1) = v41;
  v43 = v33[3];
  *((_OWORD *)a11 + 2) = v42;
  v44 = v33[4];
  *((_OWORD *)a11 + 3) = v43;
  v45 = v33[5];
  *((_OWORD *)a11 + 4) = v44;
  *((_OWORD *)a11 + 5) = v45;
}
