/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002C28C
 * Callers:
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18002BB20 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002BC50 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180359784 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x180359B20 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18035AA00 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  int v2; // ebx
  int v3; // edi
  LSTATUS ValueW; // eax
  int v5; // ecx
  bool v6; // sf
  bool v7; // zf
  unsigned int v8; // [rsp+68h] [rbp+10h] BYREF
  DWORD v9; // [rsp+70h] [rbp+18h] BYREF
  DWORD v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 4;
  v2 = 0;
  v9 = 0;
  v3 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
             L"ConvertibleSlateModeChanged",
             0x10000012u,
             &v9,
             &v8,
             &v10);
  v5 = ValueW;
  if ( !ValueW )
  {
    if ( v9 == 4 )
    {
      v7 = v8 == 1;
      if ( v8 > 1 )
        goto LABEL_4;
    }
    else
    {
      if ( v10 != 4 || (unsigned __int16)(v8 - 48) > 1u )
        goto LABEL_4;
      v7 = (_WORD)v8 == 49;
    }
    v5 = 0;
    LOBYTE(v3) = v7;
LABEL_3:
    v6 = v5 < 0;
    if ( v5 <= 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  if ( ValueW != 234 )
    goto LABEL_3;
LABEL_4:
  v6 = 1;
LABEL_5:
  if ( !v6 )
  {
    if ( v3 )
    {
      *(_DWORD *)this = *((_DWORD *)this + 1);
      LOBYTE(v2) = GetSystemMetrics(8195) == 0;
      *((_DWORD *)this + 1) = v2;
    }
  }
}
