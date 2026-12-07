/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeHelpers::HasConvertibleSlateModeChanged(TabletModeHelpers *this)
{
  int v1; // ebx
  LSTATUS ValueW; // eax
  int v3; // ecx
  bool v4; // zf
  bool v5; // sf
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 4;
  v1 = 0;
  v8 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
             L"ConvertibleSlateModeChanged",
             0x10000012u,
             &v8,
             &v7,
             &v9);
  v3 = ValueW;
  if ( ValueW )
  {
    if ( ValueW != 234 )
    {
LABEL_9:
      v5 = v3 < 0;
      if ( v3 <= 0 )
      {
        return !v5 && v1 != 0;
      }
    }
  }
  else if ( v8 == 4 )
  {
    if ( v7 <= 1 )
    {
      v3 = 0;
      v4 = v7 == 1;
LABEL_8:
      LOBYTE(v1) = v4;
      goto LABEL_9;
    }
  }
  else if ( v9 == 4 && (unsigned __int16)(v7 - 48) <= 1u )
  {
    v3 = 0;
    v4 = (_WORD)v7 == 49;
    goto LABEL_8;
  }
  v5 = 1;
  return !v5 && v1 != 0;
}
