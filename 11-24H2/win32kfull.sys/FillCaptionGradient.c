/*
 * XREFs of ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 *     FillRect
 */

void __fastcall FillCaptionGradient(Gre::Base *a1, LPCRECT a2, int a3)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rcx
  HBRUSH v12; // r8

  if ( a3 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 4576LL);
    v9 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 4676LL);
  }
  else
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
    v6 = *(_DWORD *)(v10 + 4580);
    v8 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
    v9 = *(_DWORD *)(v8 + 4680);
  }
  if ( v6 == v9 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
    if ( a3 )
    {
      v12 = *(HBRUSH *)(v11 + 4712);
    }
    else
    {
      v12 = *(HBRUSH *)(v11 + 4720);
    }
    FillRect((HDC)a1, a2, v12);
  }
  else
  {
    FillGradient(a1, a2, v6, v9);
  }
}
