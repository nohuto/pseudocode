/*
 * XREFs of UnpackTouchpadSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     __security_check_cookie
 *     _SetPrecisionTouchPadConfiguration
 *     EditionxxxBroadcastSPIChange
 *     memset
 */

__int64 (__fastcall *__fastcall UnpackTouchpadSettings(_DWORD *a1))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v2; // r9d
  __int64 v3; // rdx
  __int64 UserSessionState; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  int Source1[16]; // [rsp+20h] [rbp-50h] BYREF

  memset(Source1, 0, sizeof(Source1));
  v2 = a1[10];
  Source1[0] = a1[6];
  Source1[2] = a1[7];
  Source1[5] = a1[8];
  Source1[6] = a1[9];
  v3 = Source1[3] & 0xFFFFFFE0 | ((8 * (v2 & 1)) | ((v2 & 4 | (v2 >> 2) & 2) >> 1)) & 0xFFFFFFEB;
  Source1[4] = Source1[4] & 0xFFFFFC02 | ((v2 & 2) << 8) & 0xFE02 | ((8 * (v2 & 0x30)) | ((v2 & 0x80 | ((v2 & 0x240 | ((v2 & 0x400 | (v2 >> 1) & 0x80) >> 3)) >> 1)) >> 3)) & 0xFFFFFFBF | (v2 >> 7) & 0x40;
  Source1[3] = v3 | ((v2 & 0x800 | (v2 >> 3) & 0x200) >> 7);
  UserSessionState = W32GetUserSessionState((unsigned int)Source1[3], v3);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))RtlCompareMemory(
                                                             Source1,
                                                             (const void *)(UserSessionState + 17816),
                                                             0x40uLL);
  if ( result != (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))64 )
  {
    SetPrecisionTouchPadConfiguration(Source1, 1LL);
    return EditionxxxBroadcastSPIChange(175LL, v6, 0LL, v7);
  }
  return result;
}
