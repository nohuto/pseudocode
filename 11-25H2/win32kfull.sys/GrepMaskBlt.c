/*
 * XREFs of ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 * Callers:
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GrePatBlt
 *     NtGdiMaskBlt
 *     NtGdiPatBlt
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepMaskBlt(
        DC **a1,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        int a8,
        HBITMAP a9,
        LONG a10,
        LONG a11,
        unsigned int a12,
        unsigned int a13)
{
  unsigned int v13; // esi
  int v18; // r8d
  char v19; // r9
  OPTAPIDCOBJ *v20; // r10
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // r14d
  _BYTE *v26; // r8
  struct SURFACE *v27; // rax
  unsigned int v28; // ebx
  __int64 v29; // rdx
  __int64 v31; // rdx
  DC *v32; // rcx
  OPTAPIDCOBJ *v34; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v35[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 *v37; // [rsp+C0h] [rbp-40h] BYREF
  int v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+E0h] [rbp-20h]
  _OWORD v42[2]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v43[2]; // [rsp+108h] [rbp+8h] BYREF
  char v44; // [rsp+128h] [rbp+28h]
  _BYTE v45[352]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v46[352]; // [rsp+290h] [rbp+190h] BYREF
  _DWORD v47[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v48[64]; // [rsp+400h] [rbp+300h] BYREF
  __int64 v49; // [rsp+440h] [rbp+340h]
  unsigned int v50; // [rsp+4C0h] [rbp+3C0h]
  int v51; // [rsp+4C4h] [rbp+3C4h]

  v13 = 0;
  v49 = 0LL;
  v51 = 0;
  v34 = a6;
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)a1) )
  {
    if ( !v18 )
    {
      if ( (v19 & 0xE0) != 0 )
      {
        DC::QuickInitXform(v21, (__int64)&v34, 516LL);
        v32 = *a1;
        v47[2] = a4 + a2;
        v47[0] = a2;
        v47[3] = a3 + a5;
        v47[1] = a3;
        if ( !DC::bXform(v32, (const struct EXFORMOBJ *)&v34, (struct ERECTL *)v47) )
        {
          goto LABEL_16;
        }
        ERECTL::vOrder((ERECTL *)v47);
        XDCOBJ::vAccumulate((XDCOBJ *)a1, (struct ERECTL *)v47);
      }
      v13 = 1;
      goto LABEL_16;
    }
    goto LABEL_21;
  }
  if ( v18 )
  {
LABEL_21:
    EngSetLastError(0x57u);
    goto LABEL_16;
  }
  v22 = BYTE2(a12);
  if ( !a9 || BYTE2(a12) == HIBYTE(a12) )
  {
    v26 = gajRop3;
    v25 = (unsigned __int8)gajRop3[BYTE2(a12)];
    v50 = BYTE2(a12) | (BYTE2(a12) << 8);
LABEL_11:
    if ( (v25 & 0xD4) != 0 && OPTAPIDCOBJ::bValid(v20, v22, (__int64)v26) )
    {
      v40 = 0LL;
      v37 = 0LL;
      v38 = 0;
      v39 = *((_QWORD *)v34 + 2);
      v41 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v42);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v43);
      v37 = *(__int64 **)v34;
      v44 = 0;
      bSpDwmValidateSurface((struct XDCOBJ *)&v37, a7, a8, a4, a5);
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v45);
      DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v45, (__int64 **)a1, &v37);
      v27 = XDCOBJ::pSurfaceEff((XDCOBJ *)&v37);
      v28 = GrepMaskBltDevLocked(
              (struct XDCOBJ *)a1,
              a2,
              a3,
              a4,
              a5,
              v34,
              a7,
              a8,
              a10,
              a11,
              a13,
              v25,
              (struct DEVLOCKBLTOBJ *)v45,
              (struct BLTRECORD *)v48,
              v27);
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v45, v29);
      if ( v44 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v37);
      }
      v37 = 0LL;
      PopThreadGuardedObject((__int64)v43);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v37);
      PopThreadGuardedObject((__int64)v42);
      v13 = v28;
    }
    else
    {
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v46);
      DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v46, (__int64 **)a1);
      v13 = GrepMaskBltDevLocked(
              (struct XDCOBJ *)a1,
              a2,
              a3,
              a4,
              a5,
              v34,
              a7,
              a8,
              a10,
              a11,
              a13,
              v25,
              (struct DEVLOCKBLTOBJ *)v46,
              (struct BLTRECORD *)v48,
              0LL);
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v46, v31);
    }
    goto LABEL_16;
  }
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)v35,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v23) = 5;
  v24 = HmgShareLockCheck((__int64)a9, v23);
  v36 = v24;
  if ( v24 )
  {
    v49 = v24;
    if ( !*(_WORD *)(v24 + 100) && *(_DWORD *)(v24 + 96) == 1 )
    {
      INC_SHARE_REF_CNT(v24);
      v51 |= 0x30000u;
      v50 = HIWORD(a12);
      v25 = (unsigned __int8)gajRop3[BYTE2(a12)] | (unsigned __int8)gajRop3[(unsigned __int64)HIWORD(a12) >> 8] | 0x10000;
      if ( v36 )
      {
        DEC_SHARE_REF_CNT(v36);
      }
      PopThreadGuardedObject((__int64)v35);
      v20 = v34;
      goto LABEL_11;
    }
  }
  EngSetLastError(6u);
  if ( v36 )
  {
    DEC_SHARE_REF_CNT(v36);
  }
  PopThreadGuardedObject((__int64)v35);
LABEL_16:
  BLTRECORD::~BLTRECORD((BLTRECORD *)v48);
  return v13;
}
