/*
 * XREFs of EtwpTimLogMitigationForProcess
 * Callers:
 *     EtwTimLogProhibitDynamicCode
 *     EtwTimLogProhibitFsctlSystemCalls
 *     EtwTimLogProhibitWin32kSystemCalls
 *     MiAllowImageMap
 *     MiArbitraryCodeBlocked
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     EtwWriteEx
 *     ExFreePoolWithTag
 *     Feature_ThreatintDeadlockFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall EtwpTimLogMitigationForProcess(int a1, int a2, const EVENT_DESCRIPTOR *a3, __int64 a4, char a5)
{
  __int64 *v5; // rax
  __int64 *v6; // rsi
  const wchar_t *v11; // rcx
  int v12; // edi
  unsigned __int16 v13; // ax
  int v14; // eax
  const wchar_t *v15; // rax
  __int16 v16; // cx
  __int64 v17; // rdi
  ULONG UserDataCount; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  PVOID v21; // rdi
  _WORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  char v29[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  _DWORD *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  _DWORD v37[2]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  PVOID v40; // [rsp+E0h] [rbp-20h]
  _DWORD v41[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  const wchar_t *v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+11Ch] [rbp+1Ch]
  __int16 *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  const wchar_t *v50; // [rsp+130h] [rbp+30h]
  int v51; // [rsp+138h] [rbp+38h]
  int v52; // [rsp+13Ch] [rbp+3Ch]
  __int64 v53[16]; // [rsp+140h] [rbp+40h] BYREF

  v5 = *(__int64 **)(a4 + 848);
  v6 = &EmptyUnicodeString;
  v26 = 0LL;
  if ( v5 )
  {
    v6 = v5;
  }
  v11 = L"(null)";
  *(_OWORD *)P = 0LL;
  v12 = 12;
  v13 = *(_WORD *)v6;
  *(_QWORD *)&UserData.Size = 2LL;
  if ( v13 )
  {
    v22[0] = v13 >> 1;
    UserData.Ptr = (ULONGLONG)v22;
    v14 = *(unsigned __int16 *)v6;
    v11 = (const wchar_t *)v6[1];
  }
  else
  {
    v22[0] = 6;
    UserData.Ptr = (ULONGLONG)v22;
    v14 = 12;
  }
  v45 = v11;
  v47 = 0;
  v46 = v14;
  EtwpQueryProcessCommandLine(a4, (__int64)P);
  v49 = 2LL;
  v48 = &v23;
  if ( LOWORD(P[0]) )
  {
    v15 = (const wchar_t *)P[1];
    v12 = LOWORD(P[0]);
    v16 = LOWORD(P[0]) >> 1;
  }
  else
  {
    v15 = L"(null)";
    v16 = 6;
  }
  v23 = v16;
  v52 = 0;
  v50 = v15;
  v51 = v12;
  v17 = (unsigned int)EtwpTiFillProcessIdentity(v53, a4, &v26) + 4;
  UserDataCount = EtwpTiFillThreadIdentity((__int64)(&UserData + v17), (__int64)KeGetCurrentThread()) + v17;
  if ( (unsigned int)Feature_ThreatintDeadlockFix__private_IsEnabledDeviceUsageNoInline(v20, v19) )
  {
    EtwWriteEx(EtwSecurityMitigationsRegHandle, a3, 0LL, a5 != 0, 0LL, 0LL, UserDataCount, &UserData);
  }
  else
  {
    EtwWrite(EtwSecurityMitigationsRegHandle, a3, 0LL, UserDataCount, &UserData);
  }
  v21 = P[1];
  if ( (unsigned int)dword_140E091B0 > 5 && tlgKeywordOn((__int64)&dword_140E091B0, 0x200000000000LL) )
  {
    v24 = a1;
    v30 = &v24;
    v31 = 4LL;
    v32 = &v25;
    v25 = a2;
    v34 = v37;
    v36 = v6[1];
    v37[0] = *(unsigned __int16 *)v6;
    v38 = v41;
    v41[0] = LOWORD(P[0]);
    v28 = v26;
    v42 = &v28;
    v33 = 4LL;
    v35 = 2LL;
    v37[1] = 0;
    v39 = 2LL;
    v40 = v21;
    v41[1] = 0;
    v43 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E091B0, (char *)&dword_140055421 + 2, 0LL, 0LL, 9, v29);
  }
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
}
