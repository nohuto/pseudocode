/*
 * XREFs of ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 * Callers:
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     GreAlphaBlend
 *     GreTransferDwmStateToSpriteState
 *     NtGdiPlgBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall OPTAPIDCOBJ::bValid(OPTAPIDCOBJ *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  DC *v5; // rcx
  __int64 UserAttr; // rax
  __int64 v7; // rax
  int v9; // ebx

  if ( *(_QWORD *)this )
  {
    return 1;
  }
  if ( *((_BYTE *)this + 113) != 1 )
  {
    LOBYTE(a3) = 1;
    v4 = HmgLockEx2(*((_QWORD *)this + 2), *((_QWORD *)this + 13), a3, *((unsigned int *)this + 8));
    *(_QWORD *)this = v4;
    if ( v4 )
    {
      if ( (*((_DWORD *)this + 8) & 2) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 40LL) & 0x8000) == 0
          || (v9 = *(_DWORD *)(v4 + 2112), v9 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
          *(_QWORD *)this = 0LL;
        }
      }
      else if ( *(_DWORD *)(v4 + 2112) )
      {
        *(_DWORD *)(v4 + 2112) = 0;
      }
    }
    else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
    if ( *(_QWORD *)this )
    {
      if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) == 0 )
      {
        if ( (*((_DWORD *)this + 8) & 2) == 0 )
        {
          UserAttr = XDCOBJ::GetUserAttr((__int64)this);
          if ( UserAttr )
          {
            if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
              *(_QWORD *)this = 0LL;
              goto LABEL_13;
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
        *((_DWORD *)this + 2) = 1;
      }
      v5 = *(DC **)this;
      if ( (*(_DWORD *)(*(_QWORD *)this + 520LL) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v5);
      }
    }
LABEL_13:
    v7 = *(_QWORD *)this;
    *((_BYTE *)this + 113) = 1;
    if ( v7 )
    {
      if ( *(_WORD *)(v7 + 12) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v5);
      }
      if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 1 )
      {
        return 1;
      }
      XDCOBJ::vUnlockNoNullSet(this);
      *(_QWORD *)this = 0LL;
    }
  }
  return 0;
}
