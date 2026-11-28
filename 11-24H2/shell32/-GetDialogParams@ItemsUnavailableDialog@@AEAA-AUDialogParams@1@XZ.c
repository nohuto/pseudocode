/*
 * XREFs of ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x1803F0F00
 * Callers:
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1803F09DC (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ItemsUnavailableDialog::GetDialogParams(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // di
  char v6; // r15
  char v7; // r14
  int v8; // ebp
  int v9; // esi
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 9750;
  if ( (v2 & 0x20) != 0 )
  {
    v9 = 9754;
    v6 = 1;
    v8 = 9752;
    if ( (v2 & 2) != 0 )
    {
      v10 = 4 * (*(_DWORD *)(a1 + 16) & 1) + 9753;
    }
    else
    {
      if ( (v2 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v10 = 9758;
    }
  }
  else
  {
    if ( (v2 & 0x10) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    v11 = *(_DWORD *)(a1 + 16);
    if ( (v11 & 2) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 16) & 1;
      v3 = 1;
      v10 = 2 * v12 + 9744;
      v9 = 2 * v12 + 9745;
    }
    else
    {
      if ( (v11 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v10 = 9748;
      v7 = 1;
      v9 = 9749;
      v8 = 9751;
    }
  }
  *(_BYTE *)a2 = v3;
  *(_BYTE *)(a2 + 1) = v7;
  *(_BYTE *)(a2 + 2) = v6;
  *(_BYTE *)(a2 + 3) = 0;
  result = a2;
  *(_DWORD *)(a2 + 8) = v9;
  *(_DWORD *)(a2 + 12) = v8;
  *(_DWORD *)(a2 + 4) = v10;
  *(_DWORD *)(a2 + 16) = 9751;
  return result;
}
