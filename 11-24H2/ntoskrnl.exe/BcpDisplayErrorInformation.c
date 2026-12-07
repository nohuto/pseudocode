/*
 * XREFs of BcpDisplayErrorInformation
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     __security_check_cookie
 *     BcpConvertBugDataToString
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpSanitizeDriverName
 *     BcpSetCursorPosition
 */

__int64 __fastcall BcpDisplayErrorInformation(
        unsigned int a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        char a6)
{
  ULONG v6; // r15d
  unsigned __int64 *v7; // rsi
  int *v9; // rdi
  __int64 v10; // r8
  int v11; // ecx
  ULONG v12; // ebx
  __int64 v13; // r8
  ULONG v14; // r14d
  __int64 v15; // r8
  __int16 v16; // cx
  int v17; // r8d
  __int64 v18; // r8
  unsigned __int16 *v19; // rbx
  __int64 v20; // r8
  __int16 v21; // cx
  int v22; // r8d
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  int v26; // edx
  __int64 v27; // r14
  __int64 v28; // r8
  __int64 result; // rax
  __int64 v30; // r9
  ULONG v31; // [rsp+28h] [rbp-B1h] BYREF
  ULONG v32; // [rsp+30h] [rbp-A9h] BYREF
  int v33; // [rsp+34h] [rbp-A5h]
  __int64 v34; // [rsp+38h] [rbp-A1h]
  int v35; // [rsp+40h] [rbp-99h] BYREF
  _DWORD v36[2]; // [rsp+48h] [rbp-91h] BYREF
  char *v37; // [rsp+50h] [rbp-89h]
  unsigned __int16 *v38; // [rsp+58h] [rbp-81h]
  char v39; // [rsp+60h] [rbp-79h] BYREF

  v6 = BcpCursor;
  v7 = (unsigned __int64 *)a3;
  v31 = 0;
  v34 = 0LL;
  v36[1] = 0;
  v38 = a4;
  v33 = a2;
  v32 = BcpCursor;
  v9 = (int *)((char *)&unk_140E0EFD0 + 84 * a1);
  BcpTextBoxLeftEdgeOverride = (__int64)&v32;
  BcpDisplayCriticalString(&stru_140E3EBC0, v9[1], a3, a1);
  BcpDisplayCriticalString(&stru_140E3EBD0, v9[1], v10, a1);
  v11 = v9[11];
  v12 = v11 + dword_140EF0088 + v11;
  v31 = v12;
  BcpSetCursorPosition(v6, v11 + dword_140EF0088, (int *)&v31);
  BcpDisplayCriticalString(&stru_140E3EB10, *v9, v13, a1);
  v14 = v12 + v9[11];
  v31 = v14;
  BcpSetCursorPosition(v6, v12, (int *)&v31);
  BcpDisplayCriticalString(&stru_140E3EBB0, *v9, v15, a1);
  BcpDisplayCriticalCharacter(v16, *v9, v17);
  BcpDisplayCriticalString((_WORD *)(a5 + 16), *v9, v18, a1);
  v19 = v38;
  if ( v38 )
  {
    v31 = v14 + v9[11];
    BcpSetCursorPosition(v6, v14, (int *)&v31);
    BcpDisplayCriticalString(&stru_140E3EBA0, *v9, v20, a1);
    BcpDisplayCriticalCharacter(v21, *v9, v22);
    v36[0] = 0x800000;
    v37 = &v39;
    BcpSanitizeDriverName(v19, (__int64)v36);
    BcpDisplayCriticalString(v36, *v9, v23, a1);
  }
  v34 = *(_QWORD *)&BcpCursor;
  v35 = dword_140EF0088;
  v31 = 0;
  BcpSetCursorPosition(0, 0, (int *)&v31);
  v25 = v24;
  v27 = (unsigned int)(v26 + 4);
  do
  {
    BcpConvertBugDataToString(*v7, v25 + a5 + 32);
    if ( BcpDisplayParameters || (a6 & 8) != 0 && v33 == 317 )
    {
      BcpDisplayCriticalString((_WORD *)(v25 + a5 + 32), *v9, v28, a1);
      BcpSetCursorPosition(0, dword_140EF0088, 0LL);
    }
    v25 += 16LL;
    ++v7;
    --v27;
  }
  while ( v27 );
  result = BcpSetCursorPosition(v34, HIDWORD(v34), &v35);
  BcpTextBoxLeftEdgeOverride = v30;
  return result;
}
