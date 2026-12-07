/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z
 *     ?SQMBitLockerIfNeeded@@YAXXZ
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EasGetOSVolume
 *     memset_0
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  __int64 v5; // rdx
  size_t v6; // r8
  signed int OSVolume; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // r13d
  const wchar_t *v11; // rbp
  int v12; // edx
  const wchar_t *v13; // rax
  unsigned int v14; // eax
  int v15; // ebx
  BOOL v16; // eax
  _QWORD *v17; // r15
  int EncryptHandle; // eax
  _QWORD *v19; // rbp
  int v20; // eax
  int v21; // eax
  int *v22; // rsi
  int v23; // eax
  unsigned int v24; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v26; // rax
  int v27; // eax
  unsigned int *v29; // [rsp+20h] [rbp-288h]
  unsigned int *v30; // [rsp+20h] [rbp-288h]
  unsigned int *v31; // [rsp+20h] [rbp-288h]
  unsigned int *v32; // [rsp+20h] [rbp-288h]
  int v33[4]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-258h] BYREF

  memset_0(pszDest, 0, 0x208uLL);
  v33[0] = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  OSVolume = EasGetOSVolume(pszDest, v5, v6);
  v8 = (unsigned int)OSVolume;
  if ( OSVolume )
  {
    if ( OSVolume < 0 )
    {
      v9 = (unsigned __int16)OSVolume;
      if ( (OSVolume & 0x1FFF0000) != 0x70000 )
      {
        v9 = OSVolume;
      }
    }
    else
    {
      v9 = 0;
    }
    v10 = 708;
    v11 = L"EasGetOSVolume";
    v12 = 707;
LABEL_9:
    v13 = v11;
    goto LABEL_46;
  }
  v14 = CheckThirdPartyStatus(v33);
  v9 = v14;
  if ( !v14 )
  {
    v15 = v33[0];
    v16 = v33[0] == 0;
    *((_DWORD *)this + 27) = v16;
    if ( !v16 )
    {
      SQMBitLockerIfNeeded();
    }
    v17 = (_QWORD *)((char *)this + 128);
    EncryptHandle = EncryptHandle::CreateEncryptHandle((_QWORD *)this + 16, v15 == 0);
    v9 = EncryptHandle;
    v8 = (unsigned int)EncryptHandle;
    if ( EncryptHandle )
    {
      if ( EncryptHandle < 0 )
      {
        if ( (EncryptHandle & 0x1FFF0000) == 0x70000 )
        {
          v9 = (unsigned __int16)EncryptHandle;
        }
        if ( v9 == 126 && a3 )
        {
          *a3 = 1;
        }
      }
      else
      {
        v9 = 0;
      }
      v10 = 733;
      v11 = L"EncryptHandle::CreateEncryptHandle";
      v12 = 732;
      goto LABEL_9;
    }
    v19 = (_QWORD *)((char *)this + 120);
    v20 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, char *))(*(_QWORD *)*v17 + 8LL))(
            *v17,
            pszDest,
            1LL,
            (char *)this + 120);
    v9 = v20;
    v8 = (unsigned int)v20;
    if ( v20 )
    {
      if ( v20 < 0 )
      {
        if ( (v20 & 0x1FFF0000) == 0x70000 )
        {
          v9 = (unsigned __int16)v20;
        }
      }
      else
      {
        v9 = 0;
      }
      v10 = 741;
      v11 = L"OpenVolume";
      v12 = 740;
      goto LABEL_9;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v17 + 16LL))(*v17, *v19, 0LL);
    *((_DWORD *)this + 1) = v21 == 0;
    if ( !v21 )
    {
      v22 = (int *)((char *)this + 16);
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v17 + 40LL))(
              *v17,
              *v19,
              *((_QWORD *)this + 1),
              (char *)this + 16);
      v9 = v23;
      v8 = (unsigned int)v23;
      if ( v23 )
      {
        if ( v23 < 0 )
        {
          if ( (v23 & 0x1FFF0000) == 0x70000 )
          {
            v9 = (unsigned __int16)v23;
          }
        }
        else
        {
          v9 = 0;
        }
        v10 = 755;
        v12 = 754;
LABEL_45:
        v13 = L"EasGetDeviceLockoutData";
        v11 = L"EasGetDeviceLockoutData";
LABEL_46:
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v8,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v12,
          v13,
          &pPassword);
        LODWORD(v31) = v10;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v9,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v31,
          v11,
          &pPassword);
        if ( !v9 )
        {
          goto LABEL_53;
        }
        goto LABEL_50;
      }
      v24 = *v22;
      if ( *v22 )
      {
        ProcessHeap = GetProcessHeap();
        v26 = HeapAlloc(ProcessHeap, 8u, v24);
        *((_QWORD *)this + 1) = v26;
        if ( !v26 )
        {
          v9 = 14;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            14LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            764,
            L"HeapAlloc",
            &pPassword);
          goto LABEL_50;
        }
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, char *))(*(_QWORD *)*v17 + 40LL))(
                *v17,
                *v19,
                v26,
                (char *)this + 16);
        v9 = v27;
        v8 = (unsigned int)v27;
        if ( v27 )
        {
          if ( v27 < 0 )
          {
            if ( (v27 & 0x1FFF0000) == 0x70000 )
            {
              v9 = (unsigned __int16)v27;
            }
          }
          else
          {
            v9 = 0;
          }
          v10 = 772;
          v12 = 771;
          goto LABEL_45;
        }
      }
      v9 = UnpackEASLockoutData(
             *((unsigned __int8 **)this + 1),
             *v22,
             (struct _USER_COUNT_ENTRY **)this + 3,
             (unsigned int *)this + 8,
             (unsigned int *)this + 9);
      if ( v9 )
      {
        LODWORD(v32) = 783;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v9,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v32,
          L"UnpackEASLockoutData",
          &pPassword);
        goto LABEL_50;
      }
      SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
    }
    v9 = 0;
    goto LABEL_53;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v14,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    715,
    L"CheckThirdPartyStatus",
    &pPassword);
  LODWORD(v29) = 716;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v9,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v29,
    L"CheckThirdPartyStatus",
    &pPassword);
LABEL_50:
  LODWORD(v30) = 802;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v9,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v30,
    L"Transforming the fvewarpper object to perform registry only check",
    &pPassword);
  *((_DWORD *)this + 1) = 0;
LABEL_53:
  *(_DWORD *)this = 1;
  return v9;
}
