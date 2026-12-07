/*
 * XREFs of NtGdiExtSelectClipRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiExtSelectClipRgn(Gre::Base *a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  __int64 v7; // r8
  DC *v8; // rcx
  unsigned int v9; // ebx
  OBJECT *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // rdx
  ULONG v14; // ecx
  DC *v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v17; // [rsp+38h] [rbp-D0h]
  __int64 v18; // [rsp+40h] [rbp-C8h]
  int v19; // [rsp+48h] [rbp-C0h]
  __int128 v20; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  char v22; // [rsp+90h] [rbp-78h]
  OBJECT *v23; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v24[40]; // [rsp+A0h] [rbp-68h] BYREF
  int v25; // [rsp+C8h] [rbp-40h]
  _BYTE v26[144]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v27[144]; // [rsp+168h] [rbp+60h] BYREF
  struct REGION *v28; // [rsp+230h] [rbp+128h] BYREF

  v6 = 0;
  v17 = Gre::Base::Globals(a1);
  v18 = 0LL;
  v15 = 0LL;
  LODWORD(v16) = 0;
  v19 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v20);
  XDCOBJ::vLock((XDCOBJ *)&v15, (__int64)a1, v7);
  memset(&v21[8], 0, 32);
  PushThreadGuardedObject(
    (__int64)&v21[8],
    (__int64)&v15,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v8 = v15;
  v22 = 1;
  if ( v15 )
  {
    if ( *((_WORD *)v15 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v15);
      v8 = v15;
      if ( *((_WORD *)v15 + 6) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
        v8 = 0LL;
        v15 = 0LL;
      }
    }
    if ( v8 )
    {
      v9 = 0;
      if ( a3 - 1 > 4 )
      {
        v14 = 87;
      }
      else
      {
        if ( (*(_DWORD *)(HmgPentryFromPobj((__int64)v8) + 8) & 0xFFFFFFFE) != 0 )
        {
          if ( a2 )
          {
            RGNOBJAPI::RGNOBJAPI((__int64)&v23, a2, 1LL, 0LL);
            v10 = v23;
            if ( v23 )
            {
              v9 = DC::iSelect(v15, v23, a3);
              if ( v9 )
              {
                DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v26);
                v9 = 0;
                if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v26, (__int64)&v15, 1LL) )
                {
                  v28 = XDCOBJ::prgnEffRao(&v15);
                  v9 = RGNOBJ::iComplexity((RGNOBJ *)&v28);
                }
                DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v26, v11);
              }
              v10 = v23;
            }
            if ( !v25 )
            {
              RGNOBJ::UpdateUserRgn((__int64)&v23);
              v10 = v23;
            }
            if ( v10 )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(v10);
            }
            PopThreadGuardedObject((__int64)v24);
          }
          else if ( a3 == 5 )
          {
            v9 = DC::iSelect(v15, 0LL, 5u);
            if ( v9 )
            {
              DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v27);
              v9 = 0;
              if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v27, (__int64)&v15, 1LL) )
              {
                v28 = DC::prgnVisSnap(v15);
                v9 = RGNOBJ::iComplexity((RGNOBJ *)&v28);
              }
              DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v27, v13);
            }
          }
          goto LABEL_18;
        }
        v14 = 6;
      }
      EngSetLastError(v14);
LABEL_18:
      if ( v22 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
      }
      v15 = 0LL;
      v6 = v9;
      goto LABEL_21;
    }
  }
  EngSetLastError(6u);
  if ( v22 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
  }
  v15 = 0LL;
LABEL_21:
  PopThreadGuardedObject((__int64)&v21[8]);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
  PopThreadGuardedObject((__int64)&v20);
  return v6;
}
