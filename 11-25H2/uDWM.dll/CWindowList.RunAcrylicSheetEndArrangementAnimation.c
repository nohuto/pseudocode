/*
 * XREFs of ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::RunAcrylicSheetEndArrangementAnimation(CWindowList *this)
{
  float v2; // xmm2_4
  struct CWindowData *v3; // rdx
  __int64 v4; // rcx
  char v5; // r9
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  if ( !CDesktopManager::IsWindowAnimationEnabled() || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    v2 = FLOAT_0_000001;
  }
  else
  {
    v2 = FLOAT_0_167;
  }
  v3 = (struct CWindowData *)*((_QWORD *)this + 90);
  v4 = *((_QWORD *)this + 71);
  v9[0] = xmmword_180114298;
  v5 = ~*((_BYTE *)v3 + 741) & 0x10;
  v10 = 0x3FF0000000000000LL;
  v9[1] = xmmword_1801142A8;
  v6 = CAcrylicSheet::AnimateRect(v4, v3, v2, (2 * v5) | 1u, (__int64)v9, 0.0, 5LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x22F0u, 0LL);
  }
  else
  {
    *(_BYTE *)(*((_QWORD *)this + 90) + 741LL) &= ~0x40u;
    *(_BYTE *)(*((_QWORD *)this + 90) + 741LL) &= ~0x80u;
  }
  return v7;
}
