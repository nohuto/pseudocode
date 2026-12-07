/*
 * XREFs of ??$try_get_value@K@ShellProgramConfiguration@@QEBA?AV?$optional@K@std@@PEBG@Z
 * Callers:
 *     ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellProgramConfiguration::try_get_value<unsigned long>(HKEY *a1, __int64 a2, __int64 a3)
{
  HKEY v4; // rcx
  LSTATUS ValueW; // eax
  bool v6; // sf
  DWORD v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+64h] [rbp+1Ch]

  v10 = HIDWORD(a3);
  v9 = 0;
  v4 = *a1;
  if ( !v4 )
  {
    goto LABEL_7;
  }
  v8 = 4;
  ValueW = RegGetValueW(v4, 0LL, L"PrelaunchOverride", 0x10u, 0LL, &v9, &v8);
  v6 = ValueW < 0;
  if ( !ValueW )
  {
    goto LABEL_6;
  }
  if ( ValueW > 0 )
  {
    v6 = 1;
  }
  if ( v6 )
  {
LABEL_7:
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
LABEL_6:
    *(_DWORD *)a2 = v9;
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}
