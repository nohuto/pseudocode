/*
 * XREFs of fnHkINLPMSG
 * Callers:
 *     ?CallfnHkINLPMSG@@YA_JHH_K_JP6A_JXZPEAU_PFNCLIENT@@K@Z
 *     xxxCallCtfHook
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     RtlMBMessageWParamCharToWCS
 *     UserSetLastError
 */

__int64 __fastcall fnHkINLPMSG(_DWORD *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  int v9; // r14d
  unsigned int v10; // r13d
  _DWORD *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  BOOL v15; // r15d
  char v16; // di
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  _OWORD *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  unsigned int v26; // esi
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  ULONG BytesInUnicodeString; // edx
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rsi
  CHAR *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 Destination; // [rsp+30h] [rbp-118h] BYREF
  __int64 v48; // [rsp+38h] [rbp-110h]
  volatile void *Source; // [rsp+48h] [rbp-100h] BYREF
  __int64 v50; // [rsp+50h] [rbp-F8h]
  _QWORD v51[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v52; // [rsp+70h] [rbp-D8h]
  __int128 v53; // [rsp+80h] [rbp-C8h]
  WCHAR UnicodeString[8]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v55; // [rsp+A0h] [rbp-A8h]
  __int64 v56; // [rsp+B0h] [rbp-98h]
  __int128 v57; // [rsp+C8h] [rbp-80h] BYREF
  volatile void *Address; // [rsp+D8h] [rbp-70h]
  __int64 v59; // [rsp+E0h] [rbp-68h]
  __int128 v60; // [rsp+F8h] [rbp-50h]
  volatile void *v61; // [rsp+108h] [rbp-40h]
  unsigned int MultiByteString; // [rsp+150h] [rbp+8h] BYREF
  int v63; // [rsp+158h] [rbp+10h] BYREF
  __int64 v64; // [rsp+160h] [rbp+18h]

  v9 = 0;
  Source = 0LL;
  v63 = 0;
  v64 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  Destination = 0LL;
  v52 = 0LL;
  v56 = 0LL;
  v51[0] = (unsigned int)a1;
  v51[1] = a2;
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 11) = 0;
  v53 = *a3;
  *(_OWORD *)UnicodeString = a3[1];
  v55 = a3[2];
  v10 = *((_DWORD *)a3 + 2);
  if ( ((v10 - 258) & 0xFFFFFFFB) != 0 || !a6 )
  {
    if ( v10 == 576 || ((v10 - 281) & 0xFFFFFFFD) == 0 )
    {
      v31 = *((_QWORD *)a3 + 2);
      v64 = v31;
      v32 = *((_QWORD *)a3 + 3);
      v48 = v32;
      LOBYTE(a2) = -1;
      v35 = HMValidateHandleWithDescriptor(v32, a2, 0);
      if ( !v35
        || *((_DWORD *)a3 + 2) == 576 && *(_BYTE *)(_HMPheFromObject(v35) + 24) != 20
        || ((*((_DWORD *)a3 + 2) - 281) & 0xFFFFFFFD) == 0 && *(_BYTE *)(_HMPheFromObject(v35) + 24) != 21 )
      {
        return 0LL;
      }
      v50 = *((_QWORD *)PtiCurrent(v34, v33) + 93);
      Destination = *((_QWORD *)PtiCurrent(v38, v37) + 94);
      *((_QWORD *)PtiCurrent(v40, v39) + 93) = v32;
      *((_QWORD *)PtiCurrent(v42, v41) + 94) = v31;
    }
    goto LABEL_4;
  }
  v64 = *((_QWORD *)a3 + 2);
  MultiByteString = 0;
  if ( v10 > 0x106 )
  {
    if ( v10 != 263 && v10 != 271 && v10 != 288 && v10 != 646 )
    {
      goto LABEL_4;
    }
  }
  else if ( v10 != 262 && v10 != 47 && v10 != 204 && v10 - 258 > 1 )
  {
    goto LABEL_4;
  }
  v26 = (unsigned __int16)THREAD_CODEPAGE((__int64)a1, a2);
  UserSessionState = W32GetUserSessionState(v27);
  BytesInUnicodeString = 2;
  if ( (**(_DWORD **)(UserSessionState + 21056) & 2) == 0 )
  {
    BytesInUnicodeString = 4;
  }
  if ( (_WORD)v26 == NlsAnsiCodePage || !(_WORD)v26 )
  {
    if ( RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 4u, 0LL, UnicodeString, BytesInUnicodeString) >= 0 )
    {
      goto LABEL_30;
    }
LABEL_52:
    *(_QWORD *)UnicodeString = 0LL;
    goto LABEL_4;
  }
  if ( !(unsigned int)ConvertToAndFromWideChar(
                        v26,
                        UnicodeString,
                        BytesInUnicodeString,
                        (char *)&MultiByteString,
                        4u,
                        0) )
  {
    goto LABEL_52;
  }
LABEL_30:
  a1 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
  if ( (*a1 & 2) != 0 )
  {
    a2 = MultiByteString;
    v30 = (unsigned __int8)MultiByteString;
    if ( (MultiByteString & 0xFF00) != 0 )
    {
      a1 = (_DWORD *)(((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)UnicodeString[1] << 8)) << 8));
      *(_QWORD *)UnicodeString = a1;
      goto LABEL_4;
    }
  }
  else
  {
    v30 = MultiByteString;
  }
  *(_QWORD *)UnicodeString = v30;
LABEL_4:
  *(_QWORD *)&v52 = a4;
  *((_QWORD *)&v52 + 1) = a5;
  v11 = a7;
  LODWORD(v56) = *a7;
  v14 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) >> 2) & 3;
  v15 = 1;
  if ( v14 )
  {
    v16 = *((_BYTE *)PtiCurrent(v13, v12) + 1796);
    UserSessionSwitchLeaveCrit();
    v15 = v16 != 1;
  }
  EtwTraceBeginCallback(47LL);
  v17 = KeUserModeCallback(47LL, (__int64)v51, 88LL, (__int64)&Source, (__int64)&v63);
  EtwTraceEndCallback(47LL);
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      EnterSharedCrit(0LL, v15);
    }
    else
    {
      EnterCrit(0LL, v15);
    }
  }
  if ( v10 == 576 || ((v10 - 281) & 0xFFFFFFFD) == 0 )
  {
    v43 = PtiCurrent(v19, v18);
    v44 = v50;
    *((_QWORD *)v43 + 93) = v50;
    *((_QWORD *)PtiCurrent(v44, v45) + 94) = Destination;
  }
  if ( v17 < 0 || v63 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = Destination;
  v59 = Destination;
  v57 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v57, Source, 0x18uLL);
  v60 = v57;
  v61 = Address;
  v21 = Address;
  ProbeForRead(Address, 0x38uLL, 4u);
  *a3 = *v21;
  a3[1] = v21[1];
  a3[2] = v21[2];
  *v11 ^= (*((_DWORD *)v21 + 12) ^ *v11) & 0x10;
  v22 = *((unsigned int *)a3 + 2);
  if ( (((_DWORD)v22 - 258) & 0xFFFFFFFB) != 0 || !a6 )
  {
    goto LABEL_14;
  }
  v36 = (CHAR *)(a3 + 1);
  if ( *(_QWORD *)UnicodeString != *((_QWORD *)a3 + 2) )
  {
    RtlMBMessageWParamCharToWCS(v22, v36);
LABEL_14:
    v23 = v64;
    goto LABEL_15;
  }
  v23 = v64;
  *(_QWORD *)v36 = v64;
LABEL_15:
  v24 = *((_DWORD *)a3 + 2);
  if ( v24 == 576 || ((v24 - 281) & 0xFFFFFFFD) == 0 )
  {
    *((_DWORD *)a3 + 2) = v10;
    *((_QWORD *)a3 + 2) = v23;
    *((_QWORD *)a3 + 3) = v48;
  }
  else if ( v23 == 1 )
  {
    v46 = v48;
    if ( v10 == 576 )
    {
      FreeTouchInputInfo(v48, v10 - 576 + 1);
    }
    LOBYTE(v9) = ((v10 - 281) & 0xFFFFFFFD) == 0;
    if ( v9 )
    {
      FreeGestureInfo(v46, 1LL);
    }
  }
  return v20;
}
