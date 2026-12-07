/*
 * XREFs of ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 * Callers:
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall vSpDwmUpdateSpriteVisibility(struct DWMSPRITE *a1, unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rsi
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+54h] [rbp-14h]

  if ( a2 != (*((_BYTE *)a1 + 148) & 1) )
  {
    v2 = a2;
    *((_DWORD *)a1 + 37) = a2 | *((_DWORD *)a1 + 37) & 0xFFFFFFFE;
    v3 = *(_QWORD *)a1;
    v4 = (void *)UserReferenceDwmApiPort();
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 4648LL));
    if ( v4 )
    {
      memset(v7, 0, sizeof(v7));
      v8 = 0LL;
      WORD2(v7[0]) = 0x8000;
      LODWORD(v7[0]) = 3670032;
      v9 = 1073741831;
      v10 = v3;
      v11 = v2;
      EtwUpdateEvent(v3, 1073741831LL);
      LpcRequestPort((__int64)v4, (__int64)v7);
      ObfDereferenceObject(v4);
    }
  }
}
