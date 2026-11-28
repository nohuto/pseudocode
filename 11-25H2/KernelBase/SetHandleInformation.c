/*
 * XREFs of SetHandleInformation @ 0x1800E9AD0
 * Callers:
 *     _CreatePseudoConsole @ 0x180117BF8 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetHandleInformation(HANDLE hObject, DWORD dwMask, DWORD dwFlags)
{
  char v3; // si
  char v4; // bp
  HANDLE StandardOutput; // rbx
  int v6; // eax
  BOOL v7; // edi
  __int16 ObjectInformation; // [rsp+50h] [rbp+8h] BYREF

  v3 = dwFlags;
  ObjectInformation = 0;
  v4 = dwMask;
  StandardOutput = hObject;
  switch ( (_DWORD)hObject )
  {
    case 0xFFFFFFF5:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v6 = NtQueryObject(StandardOutput, ObjectHandleFlagInformation, &ObjectInformation, 2u, 0LL);
  if ( v6 < 0 )
    goto LABEL_12;
  v7 = 1;
  if ( (v4 & 1) != 0 )
    LOBYTE(ObjectInformation) = v3 & 1;
  if ( (v4 & 2) != 0 )
    HIBYTE(ObjectInformation) = (v3 & 2) != 0;
  v6 = NtSetInformationObject(StandardOutput, ObjectHandleFlagInformation, &ObjectInformation, 2u);
  if ( v6 < 0 )
  {
LABEL_12:
    BaseSetLastNTError(v6);
    return 0;
  }
  return v7;
}
