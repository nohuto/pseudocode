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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // esi
  unsigned int v13; // r14d
  Gre::Base *v14; // rcx
  __int64 v15; // rdi
  unsigned int v16; // r15d
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  int DIBits; // edi
  __int64 v19; // rdx
  OBJECT *v20; // rax
  OBJECT *v21; // rbx
  unsigned int v23; // ecx
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r11
  unsigned int v27; // r8d
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+68h] [rbp-98h] BYREF
  __int128 v30; // [rsp+78h] [rbp-88h]
  _QWORD v31[3]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+D8h] [rbp-28h]
  struct Gre::Base::SESSION_GLOBALS *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+F0h] [rbp-10h]
  _OWORD v40[2]; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v41[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v42; // [rsp+138h] [rbp+38h]
  __int16 v43; // [rsp+140h] [rbp+40h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+150h] [rbp+50h] BYREF
  int v45; // [rsp+158h] [rbp+58h]
  struct Gre::Base::SESSION_GLOBALS *v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  int v48; // [rsp+170h] [rbp+70h]
  _OWORD v49[2]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v50[2]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v51; // [rsp+1B8h] [rbp+B8h]
  __int16 v52; // [rsp+1C0h] [rbp+C0h]
  int v53; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v54; // [rsp+1D4h] [rbp+D4h]
  __int64 v55; // [rsp+1DCh] [rbp+DCh]
  __int128 v56; // [rsp+1E4h] [rbp+E4h]
  __int64 v57; // [rsp+1F4h] [rbp+F4h]

  if ( !a1 )
  {
    return 0LL;
  }
  v29 = 0LL;
  v30 = 0LL;
  if ( !(unsigned int)GreExtGetObjectW(a1, 32LL, (__int64)&v29) || (_DWORD)v30 != 2097153 )
  {
    return 0LL;
  }
  v54 = *(_QWORD *)((char *)&v29 + 4);
  v57 = 0LL;
  v28 = 0LL;
  v56 = 0LL;
  v53 = 40;
  v55 = 2097153LL;
  UserSessionState = W32GetUserSessionState(v3, v2);
  memset(v31, 0, sizeof(v31));
  v5 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL);
  v32 = 0;
  v6 = Gre::Base::Globals(0LL);
  v38 = 0LL;
  v37 = v6;
  v35 = 0LL;
  v36 = 0;
  v39 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v40);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v41);
  v42 = v5;
  v43 = 1;
  v7 = GrepCreateDIBitmapReal((OPTAPIDCOBJ *)&v35, 0, v31, (unsigned int *)&v53, 0, 0x2Cu, 0LL, 0, 0LL, 0, 0LL, &v28);
  if ( (_BYTE)v43 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v35);
  }
  v35 = 0LL;
  PopThreadGuardedObject((__int64)v41);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v35);
  PopThreadGuardedObject((__int64)v40);
  if ( v7 )
  {
    v10 = v28;
    v54 = *(_QWORD *)((char *)&v29 + 4);
    v56 = 0LL;
    v57 = 0LL;
    v53 = 40;
    v55 = 2097153LL;
    v11 = W32GetUserSessionState(v9, v8);
    v12 = HIDWORD(v54);
    v13 = v53;
    v14 = *(Gre::Base **)(v11 + 44480);
    v33[0] = v10;
    v15 = *((_QWORD *)v14 + 8);
    v16 = HIDWORD(v54) * (((32 * (int)v54) >> 3) & 0xFFFFFFFC);
    v33[2] = 0LL;
    v34 = 0;
    v33[1] = v16;
    v17 = Gre::Base::Globals(v14);
    v47 = 0LL;
    v46 = v17;
    v44 = 0LL;
    v45 = 0;
    v48 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v49);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v50);
    v51 = v15;
    v52 = 1;
    DIBits = GrepGetDIBits(&v44, (__int64)a1, 0LL, v12, (__int64)v33, (unsigned int *)&v53, 0, v16, v13);
    if ( (_BYTE)v52 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v44);
    }
    v44 = 0LL;
    PopThreadGuardedObject((__int64)v50);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v44);
    PopThreadGuardedObject((__int64)v49);
    if ( DIBits )
    {
      v23 = 0;
      v19 = (unsigned int)(v54 * HIDWORD(v54));
      v24 = v28;
      while ( 1 )
      {
        if ( v23 >= (unsigned int)v19 )
        {
          DIBits = 0;
          goto LABEL_10;
        }
        if ( *(_BYTE *)(v28 + 4LL * v23 + 3) )
        {
          break;
        }
        ++v23;
      }
      DIBits = 1;
      if ( (_DWORD)v19 )
      {
        v25 = 0LL;
        v26 = (unsigned int)v19;
        while ( 1 )
        {
          v27 = *(_DWORD *)(v25 + v24);
          v25 += 4LL;
          *(_BYTE *)(v25 + v24 - 2) = HIBYTE(v27) * BYTE2(v27) / 0xFFu;
          *(_BYTE *)(v25 + v28 - 3) = HIBYTE(v27) * BYTE1(v27) / 0xFFu;
          v19 = HIBYTE(v27) * (unsigned __int8)v27 / 0xFFu;
          *(_BYTE *)(v25 + v28 - 4) = v19;
          if ( !--v26 )
          {
            break;
          }
          v24 = v28;
        }
      }
    }
LABEL_10:
    LOBYTE(v19) = 5;
    v20 = (OBJECT *)HmgLock(v7, v19);
    v21 = v20;
    if ( v20 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v20);
      OBJECT::InterlockedDecrementExclusiveLockCount(v21);
    }
    if ( !DIBits )
    {
      GreDeleteObject(v7);
      return 0LL;
    }
  }
  return v7;
}
