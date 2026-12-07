/*
 * XREFs of GreDereferenceObject
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     <none>
 */

__int64 __fastcall GreDereferenceObject(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  memset(v9, 0, sizeof(v9));
  PushThreadGuardedObject(
    (__int64)v9,
    (__int64)v9,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v4) = 5;
  v5 = HmgShareLockCheck(a1, v4);
  v6 = 0;
  v10 = v5;
  if ( v5 )
  {
    if ( (a1 & 0x800000) != 0 )
    {
      DEC_SHARE_REF_CNT(v5);
      if ( v10 )
      {
        DEC_SHARE_REF_CNT(v10);
      }
    }
    else
    {
      LOBYTE(v8) = 5;
      if ( HmgShareUnlockRemoveObject(a1, 0LL, 1LL, a2, v8) && (unsigned int)SURFACE::bDeleteSurface(v10, 0LL, 1LL) )
      {
        v10 = 0LL;
      }
      else
      {
        if ( v10 )
        {
          DEC_SHARE_REF_CNT(v10);
        }
        v6 = -1073741823;
      }
    }
  }
  else
  {
    v6 = -1073741816;
  }
  PopThreadGuardedObject((__int64)v9);
  return v6;
}
