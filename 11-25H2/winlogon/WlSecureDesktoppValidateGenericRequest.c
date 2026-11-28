/*
 * XREFs of WlSecureDesktoppValidateGenericRequest @ 0x1400A2F20
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400A2350 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400A2B78 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400A2CF8 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400A2E00 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A3034 (WlSecureDesktoppValidatePromptingInfo.c)
 */

int __fastcall WlSecureDesktoppValidateGenericRequest(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int result; // eax
  __int64 v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+10h] BYREF

  v9[0] = 0LL;
  v10 = 0;
  if ( !a1 || !*(_DWORD *)(a2 + 260) )
    return -1073741811;
  switch ( *(_DWORD *)(a2 + 256) )
  {
    case 1:
      result = WlSecureDesktoppValidateConfirmationInfo(a2, a3, v9, &v10);
      break;
    case 2:
      result = WlSecureDesktoppValidatePromptingInfo(a2, a3, v9, &v10);
      break;
    case 3:
      result = WlSecureDesktoppValidateCredmanBackupInfo((__int64 *)a2, v9, &v10);
      break;
    case 4:
      result = WlSecureDesktoppValidateCredmanRestoreInfo((__int64 *)a2, v9, &v10);
      break;
    default:
      return -1073741811;
  }
  if ( result >= 0 )
  {
    v8 = v9[0];
    *(_DWORD *)(v9[0] + 260LL) = *(_DWORD *)(a2 + 260);
    *(_DWORD *)(v8 + 256) = *(_DWORD *)(a2 + 256);
    *(_QWORD *)(v9[0] + 264LL) = a1;
    *(_DWORD *)(v9[0] + 344LL) = v10;
    *(_BYTE *)(v9[0] + 348LL) = 0;
    *a4 = v9[0];
    return 0;
  }
  return result;
}
