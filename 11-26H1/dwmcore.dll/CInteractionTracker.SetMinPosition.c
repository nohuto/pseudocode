/*
 * XREFs of ?SetMinPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 * Callers:
 *     ?ProcessSetMinPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMINPOSITION@@@Z
 *     ?SetMaxPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetProperty@CInteractionTracker@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker@@IEAAXW4Enum@InteractionTrackerProperty@@@Z
 *     ?EnsurePositionIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXW4PropertyValueMask@1@@Z
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?SetMaxPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 */

void __fastcall CInteractionTracker::SetMinPosition(CInteractionTracker *this, const struct D2DVector3 *a2)
{
  unsigned __int64 v4; // rcx
  float v5; // xmm0_4
  bool v6; // cf
  bool v7; // zf
  float v8; // xmm0_4
  char v9; // dl
  float v10; // xmm1_4
  float v11; // xmm0_4
  _DWORD v12[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)((char *)this + 196) - *(_QWORD *)a2;
  if ( !v4 )
  {
    v4 = *((unsigned int *)this + 51) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( v4 )
  {
    LODWORD(v5) = COERCE_UNSIGNED_INT(*((float *)this + 49) - *(float *)a2) & _xmm;
    v6 = v5 > 0.0000011920929;
    v7 = 0.0000011920929 == v5;
    v8 = *((float *)this + 50) - *((float *)a2 + 1);
    v9 = (v6 || v7) + 4;
    if ( COERCE_FLOAT(LODWORD(v8) & _xmm) >= 0.0000011920929 )
    {
      v9 |= 2u;
    }
    v7 = (*((_BYTE *)this + 597) & 4) == 0;
    *(_QWORD *)((char *)this + 196) = *(_QWORD *)a2;
    *((_DWORD *)this + 51) = *((_DWORD *)a2 + 2);
    if ( v7 )
    {
      CInteractionTracker::EnsurePositionIsGreaterThanOrEqualToMin((__int64 *)this, v9);
    }
    v10 = fmaxf(*((float *)this + 50), *((float *)this + 53));
    v12[0] = fmaxf(*((float *)this + 49), *((float *)this + 52));
    v11 = fmaxf(*((float *)this + 51), *((float *)this + 54));
    *(float *)&v12[1] = v10;
    *(float *)&v12[2] = v11;
    CInteractionTracker::SetMaxPosition(this, (const struct D2DVector3 *)v12);
    if ( !*((_DWORD *)this + 22) )
    {
      InteractionSourceManager::ReconfigureAllManipulations((CInteractionTracker *)((char *)this + 296));
    }
    CInteractionTracker::BigHammerInvalidateConsumingAnimations((__int64)this, 0x17u);
  }
}
