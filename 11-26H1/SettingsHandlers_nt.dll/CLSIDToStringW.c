/*
 * XREFs of ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z
 * Callers:
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CLSIDToStringW(const struct _GUID *a1, unsigned __int16 *a2)
{
  _BYTE *v2; // r10
  int v4; // r9d
  unsigned int v5; // r11d
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax

  *a2 = 123;
  v2 = &unk_1803404E0;
  v4 = 1;
  v5 = 0;
  v6 = 1LL;
  do
  {
    if ( v6 >= 36 )
    {
      break;
    }
    if ( *v2 == 45 )
    {
      a2[v6] = 45;
      v7 = 1;
      v8 = 1LL;
    }
    else
    {
      v9 = (unsigned __int8)*v2;
      a2[v6] = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)&a1->Data1 + v9) >> 4];
      a2[v6 + 1] = a0123456789abcd[*((_BYTE *)&a1->Data1 + v9) & 0xF];
      v7 = 2;
      v8 = 2LL;
    }
    ++v5;
    ++v2;
    v4 += v7;
    v6 += v8;
  }
  while ( v5 < 0x14 );
  result = 1LL;
  *(_DWORD *)&a2[v4] = 125;
  return result;
}
