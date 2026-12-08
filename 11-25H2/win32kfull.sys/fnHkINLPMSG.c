/*
 * XREFs of fnHkINLPMSG
 * Callers:
 *     ?CallfnHkINLPMSG@@YA_JHH_K_JP6A_JXZPEAU_PFNCLIENT@@K@Z
 *     xxxCallCtfHook
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     RtlMBMessageWParamCharToWCS
 *     UserSetLastError
 */

__int64 __fastcall fnHkINLPMSG(unsigned int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  int v9; // esi
  unsigned int v10; // r13d
  _DWORD *v11; // r12
  int v12; // r14d
  BOOL v13; // r15d
  char v14; // di
  int v15; // edi
  __int64 v16; // r14
  _OWORD *v17; // rdi
  int v18; // ecx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  ULONG BytesInUnicodeString; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // r12
  __int64 v32; // r14
  CHAR *v33; // rdx
  int v34; // edi
  __int64 Destination; // [rsp+30h] [rbp-118h] BYREF
  __int64 v36; // [rsp+38h] [rbp-110h]
  volatile void *Source; // [rsp+48h] [rbp-100h] BYREF
  __int64 v38; // [rsp+50h] [rbp-F8h]
  _QWORD v39[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+70h] [rbp-D8h]
  __int128 v41; // [rsp+80h] [rbp-C8h]
  WCHAR UnicodeString[8]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-A8h]
  __int64 v44; // [rsp+B0h] [rbp-98h]
  __int128 v45; // [rsp+C8h] [rbp-80h] BYREF
  volatile void *Address; // [rsp+D8h] [rbp-70h]
  __int64 v47; // [rsp+E0h] [rbp-68h]
  __int128 v48; // [rsp+F8h] [rbp-50h]
  volatile void *v49; // [rsp+108h] [rbp-40h]
  unsigned int MultiByteString; // [rsp+150h] [rbp+8h] BYREF
  int v51; // [rsp+158h] [rbp+10h] BYREF
  __int64 v52; // [rsp+160h] [rbp+18h]

  v9 = 0;
  Source = 0LL;
  v51 = 0;
  v52 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  Destination = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v39[0] = a1;
  v39[1] = a2;
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 11) = 0;
  v41 = *a3;
  *(_OWORD *)UnicodeString = a3[1];
  v43 = a3[2];
  v10 = *((_DWORD *)a3 + 2);
  if ( ((v10 - 258) & 0xFFFFFFFB) != 0 || !a6 )
  {
    if ( v10 == 576 || ((v10 - 281) & 0xFFFFFFFD) == 0 )
    {
      v30 = *((_QWORD *)a3 + 2);
      v52 = v30;
      v31 = *((_QWORD *)a3 + 3);
      v36 = v31;
      LOBYTE(a2) = -1;
      v32 = HMValidateHandleWithDescriptor(v31, a2, 0);
      if ( !v32
        || *((_DWORD *)a3 + 2) == 576 && *(_BYTE *)(_HMPheFromObject(v32) + 24) != 20
        || ((*((_DWORD *)a3 + 2) - 281) & 0xFFFFFFFD) == 0 && *(_BYTE *)(_HMPheFromObject(v32) + 24) != 21 )
      {
        return 0LL;
      }
      v38 = *((_QWORD *)PtiCurrent() + 93);
      Destination = *((_QWORD *)PtiCurrent() + 94);
      *((_QWORD *)PtiCurrent() + 93) = v31;
      *((_QWORD *)PtiCurrent() + 94) = v30;
    }
    goto LABEL_4;
  }
  v52 = *((_QWORD *)a3 + 2);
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
  v22 = (unsigned __int16)THREAD_CODEPAGE();
  UserSessionState = W32GetUserSessionState(v24, v23);
  BytesInUnicodeString = 2;
  if ( (**(_DWORD **)(UserSessionState + 21056) & 2) == 0 )
  {
    BytesInUnicodeString = 4;
  }
  if ( (_WORD)v22 == NlsAnsiCodePage || !(_WORD)v22 )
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
                        v22,
                        UnicodeString,
                        BytesInUnicodeString,
                        (char *)&MultiByteString,
                        4u,
                        0) )
  {
    goto LABEL_52;
  }
LABEL_30:
  if ( (**(_DWORD **)(W32GetUserSessionState(v28, v27) + 21056) & 2) != 0 )
  {
    v29 = (unsigned __int8)MultiByteString;
    if ( (MultiByteString & 0xFF00) != 0 )
    {
      *(_QWORD *)UnicodeString = ((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)UnicodeString[1] << 8)) << 8);
      goto LABEL_4;
    }
  }
  else
  {
    v29 = MultiByteString;
  }
  *(_QWORD *)UnicodeString = v29;
LABEL_4:
  *(_QWORD *)&v40 = a4;
  *((_QWORD *)&v40 + 1) = a5;
  v11 = a7;
  LODWORD(v44) = *a7;
  v12 = GET_USERCRIT_DISPOSITION();
  v13 = 1;
  if ( v12 )
  {
    v14 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v13 = v14 != 1;
  }
  EtwTraceBeginCallback(47LL);
  v15 = KeUserModeCallback(47LL, (__int64)v39, 88LL, (__int64)&Source, (__int64)&v51);
  EtwTraceEndCallback(47LL);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      EnterSharedCrit(0LL, v13);
    }
    else
    {
      EnterCrit(0LL, v13);
    }
  }
  if ( v10 == 576 || ((v10 - 281) & 0xFFFFFFFD) == 0 )
  {
    *((_QWORD *)PtiCurrent() + 93) = v38;
    *((_QWORD *)PtiCurrent() + 94) = Destination;
  }
  if ( v15 < 0 || v51 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v16 = Destination;
  v47 = Destination;
  v45 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v45, Source, 0x18uLL);
  v48 = v45;
  v49 = Address;
  v17 = Address;
  ProbeForRead(Address, 0x38uLL, 4u);
  *a3 = *v17;
  a3[1] = v17[1];
  a3[2] = v17[2];
  *v11 ^= (*((_DWORD *)v17 + 12) ^ *v11) & 0x10;
  v18 = *((_DWORD *)a3 + 2);
  if ( ((v18 - 258) & 0xFFFFFFFB) != 0 || !a6 )
  {
    goto LABEL_14;
  }
  v33 = (CHAR *)(a3 + 1);
  if ( *(_QWORD *)UnicodeString != *((_QWORD *)a3 + 2) )
  {
    RtlMBMessageWParamCharToWCS(v18, v33);
LABEL_14:
    v19 = v52;
    goto LABEL_15;
  }
  v19 = v52;
  *(_QWORD *)v33 = v52;
LABEL_15:
  v20 = *((_DWORD *)a3 + 2);
  if ( v20 == 576 || ((v20 - 281) & 0xFFFFFFFD) == 0 )
  {
    *((_DWORD *)a3 + 2) = v10;
    *((_QWORD *)a3 + 2) = v19;
    *((_QWORD *)a3 + 3) = v36;
  }
  else if ( v19 == 1 )
  {
    v34 = v36;
    if ( v10 == 576 )
    {
      FreeTouchInputInfo(v36);
    }
    LOBYTE(v9) = ((v10 - 281) & 0xFFFFFFFD) == 0;
    if ( v9 )
    {
      FreeGestureInfo(v34);
    }
  }
  return v16;
}
