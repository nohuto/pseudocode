/*
 * XREFs of ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsHelpOrEndProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int16 v11; // cx
  __int16 v12; // cx

  v3 = *((_WORD *)a1 + 1);
  if ( (v3 & 0x800) == 0 )
  {
    *((_WORD *)a1 + 1) = v3 & 0x8F00;
    if ( (*(_BYTE *)(W32GetUserSessionState(36608LL, a2, a3) + 15349) & 1) != 0 )
    {
      if ( (*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 15349) & 2) != 0 )
      {
        *((_WORD *)a1 + 1) |= (unsigned int)NlsTestKeyStateToggle(0x15u, v8, v9) != 0 ? 47 : 35;
      }
      else
      {
        v10 = NlsTestKeyStateToggle(0x15u, v8, v9);
        v11 = *((_WORD *)a1 + 1);
        if ( v10 )
        {
          v12 = v11 | 0x23;
        }
        else
        {
          v12 = v11 | 0x2F;
        }
        *((_WORD *)a1 + 1) = v12;
      }
    }
    else
    {
      *((_WORD *)a1 + 1) |= (*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 15349) & 2) != 0 ? 35 : 47;
    }
  }
  return 1LL;
}
