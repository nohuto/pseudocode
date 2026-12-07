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
  LARGE_INTEGER v20; // r8
  __int64 v21; // rcx
  __int16 v22; // bx
  __int16 v23; // dx
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _BYTE *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rax
  __int16 v35; // ax
  _OWORD *v36; // rax
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int64 v49; // rax
  _BYTE *i; // rax
  __int64 UserSessionState; // rax
  int v54; // [rsp+24h] [rbp-DCh]
  _OWORD v55[22]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v56; // [rsp+190h] [rbp+90h]

  v13 = a1;
  memset(v55, 0, sizeof(v55));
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
      *(_QWORD *)&v55[0] = *v17;
    }
  }
  if ( a10 )
  {
    v56 = *(_OWORD *)a10;
  }
  else
  {
    v56 = 0LL;
  }
  v18 = WORD6(v55[20]);
  v55[21] = v56;
  if ( a1 )
  {
    v18 = a9;
  }
  WORD6(v55[20]) = v18;
  DWORD2(v55[20]) = a7;
  if ( a6 )
  {
    *((_QWORD *)&v19 + 1) = a6;
  }
  else
  {
    v19 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  *((_QWORD *)&v55[19] + 1) = *((_QWORD *)&v19 + 1);
  *(LARGE_INTEGER *)&v55[20] = KeQueryPerformanceCounter(0LL);
  v21 = 1LL;
  WORD4(v55[0]) = a4;
  v22 = (a3 & 0x8000) != 0;
  v23 = 256;
  if ( (a8 & 0x100) != 0 || (v23 = 512, (a8 & 0x200) != 0) )
  {
    v22 |= v23;
  }
  v24 = 128LL;
  if ( (a8 & 0x80u) != 0 )
  {
    v22 |= 0x80u;
  }
  v25 = 2LL;
  if ( (a3 & 0x2000) != 0 )
  {
    if ( (unsigned __int8)(a3 - 127) > 1u )
    {
      v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
              1LL,
              128LL,
              (LARGE_INTEGER)v20.QuadPart);
      a2 = InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(v49 + 15080));
      for ( i = &ausNumPadCvt; *(_WORD *)i; i += 2 )
      {
        if ( *i == (_BYTE)a3 )
        {
          v22 |= 2u;
          break;
        }
      }
    }
    v22 |= 0x40u;
  }
  else if ( (a3 & 0x1000) != 0 )
  {
    v22 |= 0x20u;
  }
  if ( ((GetActiveHKL(v21, v24, v20.QuadPart) & 0x3FF) == 0x11 || (GetActiveHKL(v27, v26, v28) & 0x3FF) == 0x12)
    && (a3 & 0x400) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v27, v26, v28);
    if ( (unsigned __int8)InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(UserSessionState + 15080)) != (_BYTE)a2 )
    {
      a2 = 0;
    }
  }
  WORD6(v55[0]) = (unsigned __int8)a3;
  WORD5(v55[0]) = a2;
  HIWORD(v55[16]) = (a3 >> 7) & 2 | v22;
  v29 = (char *)v55 + 14;
  do
  {
    v30 = W32GetUserSessionState(v27, v26, v28);
    v32 = (unsigned __int64)(unsigned __int8)v16 >> 2;
    v54 = v16 & 3;
    v33 = (unsigned int)(1 << (2 * v54));
    if ( ((unsigned __int8)v33 & *(_BYTE *)(v30 + v32 + 15356)) != 0 )
    {
      *v29 |= 0x80u;
    }
    v34 = W32GetUserSessionState((unsigned int)(2 * v54), v33, v31);
    v27 = (unsigned int)(2 * v54 + 1);
    v26 = (unsigned int)(1 << (2 * v54 + 1));
    if ( ((unsigned __int8)v26 & *(_BYTE *)(v34 + v32 + 15356)) != 0 )
    {
      *v29 |= 1u;
    }
    ++v16;
    ++v29;
  }
  while ( v16 < 256 );
  v35 = WORD2(v55[17]);
  if ( (_BYTE)a3 == 0xE7 )
  {
    v35 = a2;
  }
  WORD2(v55[17]) = v35;
  v36 = v55;
  do
  {
    v37 = v36[1];
    *(_OWORD *)a11 = *v36;
    v38 = v36[2];
    *((_OWORD *)a11 + 1) = v37;
    v39 = v36[3];
    *((_OWORD *)a11 + 2) = v38;
    v40 = v36[4];
    *((_OWORD *)a11 + 3) = v39;
    v41 = v36[5];
    *((_OWORD *)a11 + 4) = v40;
    v42 = v36[6];
    *((_OWORD *)a11 + 5) = v41;
    v43 = v36[7];
    v36 += 8;
    *((_OWORD *)a11 + 6) = v42;
    a11 = (struct _MIT_KEYBOARD_INPUT_MESSAGE *)((char *)a11 + 128);
    *((_OWORD *)a11 - 1) = v43;
    --v25;
  }
  while ( v25 );
  v44 = v36[1];
  *(_OWORD *)a11 = *v36;
  v45 = v36[2];
  *((_OWORD *)a11 + 1) = v44;
  v46 = v36[3];
  *((_OWORD *)a11 + 2) = v45;
  v47 = v36[4];
  *((_OWORD *)a11 + 3) = v46;
  v48 = v36[5];
  *((_OWORD *)a11 + 4) = v47;
  *((_OWORD *)a11 + 5) = v48;
}
