/*
 * XREFs of ?ProcessSetRequestedScaleAnimation@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 *     ?SetCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?SetRequestedScaleAnimation@CInteractionTracker2@@QEAAJPEAVCBaseExpression@@@Z
 */

void __fastcall CInteractionTracker2::ProcessSetRequestedScaleAnimation(CInteractionTracker2 *this)
{
  CBaseExpression *v1; // rdi
  __int64 v3; // rdx
  int v4; // eax

  v1 = (CBaseExpression *)*((_QWORD *)this + 121);
  if ( !v1 || (*((_BYTE *)v1 + 216) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 121);
    *((_BYTE *)this + 828) ^= (*((_BYTE *)this + 828) ^ (*((_BYTE *)this + 828) << 6)) & 0x40;
    if ( CInteractionTracker2::SetCustomAnimation(this, v3, 1u) )
    {
      v4 = *((_DWORD *)this + 131);
      if ( v4 <= *((_DWORD *)this + 67) )
      {
        v4 = *((_DWORD *)this + 67);
      }
      *((_DWORD *)this + 131) = v4;
    }
    else if ( v1 )
    {
      CBaseExpression::NotifyAnimationCompleted(v1);
      if ( (*((_BYTE *)this + 828) & 1) == 0 )
      {
        CInteractionTracker2::NotifyRequestIgnored(this, *((_DWORD *)this + 67));
      }
    }
    *((_DWORD *)this + 123) = *((_DWORD *)this + 64) ^ _xmm;
    *((_DWORD *)this + 124) = *((_DWORD *)this + 65) ^ _xmm;
    CInteractionTracker2::SetRequestedScaleAnimation(this, 0LL);
    *((_BYTE *)this + 828) &= ~0x40u;
  }
}
