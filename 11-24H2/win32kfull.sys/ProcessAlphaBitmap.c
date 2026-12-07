/*
 * XREFs of ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     GreExtGetObjectW
 */

__int64 __fastcall ProcessAlphaBitmap(Gre::Base *a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // r14d
  Gre::Base *v12; // rcx
  __int64 v13; // rdi
  unsigned int v14; // r15d
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  int DIBits; // edi
  __int64 v17; // rdx
  OBJECT *v18; // rax
  OBJECT *v19; // rbx
  unsigned int v21; // ecx
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // r11
  unsigned int v25; // r8d
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  __int128 v28; // [rsp+78h] [rbp-88h]
  _QWORD v29[3]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-30h] BYREF
  int v34; // [rsp+D8h] [rbp-28h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+F0h] [rbp-10h]
  _OWORD v38[2]; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v39[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v40; // [rsp+138h] [rbp+38h]
  __int16 v41; // [rsp+140h] [rbp+40h]
  struct Gre::Base::SESSION_GLOBALS *v42; // [rsp+150h] [rbp+50h] BYREF
  int v43; // [rsp+158h] [rbp+58h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+160h] [rbp+60h]
  __int64 v45; // [rsp+168h] [rbp+68h]
  int v46; // [rsp+170h] [rbp+70h]
  _OWORD v47[2]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v48[2]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v49; // [rsp+1B8h] [rbp+B8h]
  __int16 v50; // [rsp+1C0h] [rbp+C0h]
  int v51; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v52; // [rsp+1D4h] [rbp+D4h]
  __int64 v53; // [rsp+1DCh] [rbp+DCh]
  __int128 v54; // [rsp+1E4h] [rbp+E4h]
  __int64 v55; // [rsp+1F4h] [rbp+F4h]

  if ( !a1 )
  {
    return 0LL;
  }
  v27 = 0LL;
  v28 = 0LL;
  if ( !(unsigned int)GreExtGetObjectW(a1, 32LL, (__int64)&v27) || (_DWORD)v28 != 2097153 )
  {
    return 0LL;
  }
  v52 = *(_QWORD *)((char *)&v27 + 4);
  v55 = 0LL;
  v26 = 0LL;
  v54 = 0LL;
  v51 = 40;
  v53 = 2097153LL;
  UserSessionState = W32GetUserSessionState(v2);
  memset(v29, 0, sizeof(v29));
  v4 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL);
  v30 = 0;
  v5 = Gre::Base::Globals(0LL);
  v36 = 0LL;
  v35 = v5;
  v33 = 0LL;
  v34 = 0;
  v37 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v38);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v39);
  v40 = v4;
  v41 = 1;
  v6 = GrepCreateDIBitmapReal((OPTAPIDCOBJ *)&v33, 0, v29, (unsigned int *)&v51, 0, 0x2Cu, 0LL, 0, 0LL, 0, 0LL, &v26);
  if ( (_BYTE)v41 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
  }
  v33 = 0LL;
  PopThreadGuardedObject((__int64)v39);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
  PopThreadGuardedObject((__int64)v38);
  if ( v6 )
  {
    v8 = v26;
    v52 = *(_QWORD *)((char *)&v27 + 4);
    v54 = 0LL;
    v55 = 0LL;
    v51 = 40;
    v53 = 2097153LL;
    v9 = W32GetUserSessionState(v7);
    v10 = HIDWORD(v52);
    v11 = v51;
    v12 = *(Gre::Base **)(v9 + 44480);
    v31[0] = v8;
    v13 = *((_QWORD *)v12 + 8);
    v14 = HIDWORD(v52) * (((32 * (int)v52) >> 3) & 0xFFFFFFFC);
    v31[2] = 0LL;
    v32 = 0;
    v31[1] = v14;
    v15 = Gre::Base::Globals(v12);
    v45 = 0LL;
    v44 = v15;
    v42 = 0LL;
    v43 = 0;
    v46 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v47);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v48);
    v49 = v13;
    v50 = 1;
    DIBits = GrepGetDIBits(&v42, (__int64)a1, 0LL, v10, (__int64)v31, (unsigned int *)&v51, 0, v14, v11);
    if ( (_BYTE)v50 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
    }
    v42 = 0LL;
    PopThreadGuardedObject((__int64)v48);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
    PopThreadGuardedObject((__int64)v47);
    if ( DIBits )
    {
      v21 = 0;
      v17 = (unsigned int)(v52 * HIDWORD(v52));
      v22 = v26;
      while ( 1 )
      {
        if ( v21 >= (unsigned int)v17 )
        {
          DIBits = 0;
          goto LABEL_10;
        }
        if ( *(_BYTE *)(v26 + 4LL * v21 + 3) )
        {
          break;
        }
        ++v21;
      }
      DIBits = 1;
      if ( (_DWORD)v17 )
      {
        v23 = 0LL;
        v24 = (unsigned int)v17;
        while ( 1 )
        {
          v25 = *(_DWORD *)(v23 + v22);
          v23 += 4LL;
          *(_BYTE *)(v23 + v22 - 2) = HIBYTE(v25) * BYTE2(v25) / 0xFFu;
          *(_BYTE *)(v23 + v26 - 3) = HIBYTE(v25) * BYTE1(v25) / 0xFFu;
          v17 = HIBYTE(v25) * (unsigned __int8)v25 / 0xFFu;
          *(_BYTE *)(v23 + v26 - 4) = v17;
          if ( !--v24 )
          {
            break;
          }
          v22 = v26;
        }
      }
    }
LABEL_10:
    LOBYTE(v17) = 5;
    v18 = (OBJECT *)HmgLock(v6, v17);
    v19 = v18;
    if ( v18 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v18);
      OBJECT::InterlockedDecrementExclusiveLockCount(v19);
    }
    if ( !DIBits )
    {
      GreDeleteObject(v6);
      return 0LL;
    }
  }
  return v6;
}
