/*
 * XREFs of ??$?0$$V@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18003F320
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18003F03C (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1800404A0 (-StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

SoftLandingTelemetry::SoftLandingManagerInitializeActivity *__fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::SoftLandingManagerInitializeActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  char *v2; // rbx
  _QWORD *v3; // rcx

  v2 = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = "SoftLandingManagerInitializeActivity";
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 20) = 0;
  v3 = (_QWORD *)((char *)this + 88);
  v3[19] = 0LL;
  v3[20] = 0LL;
  memset_0(v3, 0, 0x98uLL);
  *((_DWORD *)v2 + 62) = 1;
  *((_QWORD *)v2 + 32) = 0LL;
  *((_QWORD *)this + 34) = v2;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = (char *)this + 48;
  *((_BYTE *)this + 328) = 0;
  *(_QWORD *)this = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StartActivity(this);
  return this;
}
