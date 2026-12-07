/*
 * XREFs of GreReferenceObject
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?OwnsSurfaceCleanup@SFMLOGICALSURFACE@@QEAAPEAVSURFACE@@PEAUHLSURF__@@H@Z
 *     CreateOrGetRedirectionBitmap
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall GreReferenceObject(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  memset(v5, 0, sizeof(v5));
  PushThreadGuardedObject(
    (__int64)v5,
    (__int64)v5,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 5;
  v3 = HmgShareLockCheck(a1, v2);
  v6 = v3;
  if ( v3 )
  {
    INC_SHARE_REF_CNT(v3);
    if ( v6 )
    {
      DEC_SHARE_REF_CNT(v6);
    }
    PopThreadGuardedObject((__int64)v5);
    return 0LL;
  }
  else
  {
    SURFREF::~SURFREF((SURFREF *)v5);
    return 3221225480LL;
  }
}
