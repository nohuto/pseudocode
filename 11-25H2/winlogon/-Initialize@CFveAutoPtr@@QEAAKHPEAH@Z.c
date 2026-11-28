/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400445DC
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004CB30 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     EasGetOSVolume @ 0x1400633FC (EasGetOSVolume.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x1400A6F7C (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A7038 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x1400A73F8 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400A7D0C (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x1400A7FC8 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  int OSVolume; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // r13d
  const wchar_t *v9; // rbp
  int v10; // edx
  const wchar_t *v11; // rax
  unsigned int v12; // eax
  int v13; // ebx
  BOOL v14; // eax
  _QWORD *v15; // r15
  int EncryptHandle; // eax
  _QWORD *v17; // rbp
  int v18; // eax
  int v19; // eax
  unsigned int *v20; // rsi
  int v21; // eax
  unsigned int v22; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v24; // rax
  int v25; // eax
  unsigned int *v27; // [rsp+20h] [rbp-288h]
  unsigned int *v28; // [rsp+20h] [rbp-288h]
  unsigned int *v29; // [rsp+20h] [rbp-288h]
  unsigned int *v30; // [rsp+20h] [rbp-288h]
  int v31[4]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-258h] BYREF

  memset_0(pszDest, 0, 0x208uLL);
  v31[0] = 0;
  if ( a3 )
    *a3 = 0;
  OSVolume = EasGetOSVolume(pszDest);
  v6 = (unsigned int)OSVolume;
  if ( OSVolume )
  {
    if ( OSVolume < 0 )
    {
      v7 = (unsigned __int16)OSVolume;
      if ( (OSVolume & 0x1FFF0000) != 0x70000 )
        v7 = OSVolume;
    }
    else
    {
      v7 = 0;
    }
    v8 = 708;
    v9 = L"EasGetOSVolume";
    v10 = 707;
LABEL_9:
    v11 = v9;
    goto LABEL_46;
  }
  v12 = CheckThirdPartyStatus(v31);
  v7 = v12;
  if ( !v12 )
  {
    v13 = v31[0];
    v14 = v31[0] == 0;
    *((_DWORD *)this + 27) = v14;
    if ( !v14 )
      SQMBitLockerIfNeeded();
    v15 = (_QWORD *)((char *)this + 128);
    EncryptHandle = EncryptHandle::CreateEncryptHandle((char *)this + 128, v13 == 0);
    v7 = EncryptHandle;
    v6 = (unsigned int)EncryptHandle;
    if ( EncryptHandle )
    {
      if ( EncryptHandle < 0 )
      {
        if ( (EncryptHandle & 0x1FFF0000) == 0x70000 )
          v7 = (unsigned __int16)EncryptHandle;
        if ( v7 == 126 && a3 )
          *a3 = 1;
      }
      else
      {
        v7 = 0;
      }
      v8 = 733;
      v9 = L"EncryptHandle::CreateEncryptHandle";
      v10 = 732;
      goto LABEL_9;
    }
    v17 = (_QWORD *)((char *)this + 120);
    v18 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, char *))(*(_QWORD *)*v15 + 8LL))(
            *v15,
            pszDest,
            1LL,
            (char *)this + 120);
    v7 = v18;
    v6 = (unsigned int)v18;
    if ( v18 )
    {
      if ( v18 < 0 )
      {
        if ( (v18 & 0x1FFF0000) == 0x70000 )
          v7 = (unsigned __int16)v18;
      }
      else
      {
        v7 = 0;
      }
      v8 = 741;
      v9 = L"OpenVolume";
      v10 = 740;
      goto LABEL_9;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v15 + 16LL))(*v15, *v17, 0LL);
    *((_DWORD *)this + 1) = v19 == 0;
    if ( !v19 )
    {
      v20 = (unsigned int *)((char *)this + 16);
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v15 + 40LL))(
              *v15,
              *v17,
              *((_QWORD *)this + 1),
              (char *)this + 16);
      v7 = v21;
      v6 = (unsigned int)v21;
      if ( v21 )
      {
        if ( v21 < 0 )
        {
          if ( (v21 & 0x1FFF0000) == 0x70000 )
            v7 = (unsigned __int16)v21;
        }
        else
        {
          v7 = 0;
        }
        v8 = 755;
        v10 = 754;
LABEL_45:
        v11 = L"EasGetDeviceLockoutData";
        v9 = L"EasGetDeviceLockoutData";
LABEL_46:
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v6,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v10,
          v11,
          &pPassword);
        LODWORD(v29) = v8;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v7,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v29,
          v9,
          &pPassword);
        if ( !v7 )
          goto LABEL_53;
        goto LABEL_50;
      }
      v22 = *v20;
      if ( *v20 )
      {
        ProcessHeap = GetProcessHeap();
        v24 = HeapAlloc(ProcessHeap, 8u, v22);
        *((_QWORD *)this + 1) = v24;
        if ( !v24 )
        {
          v7 = 14;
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
        v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, char *))(*(_QWORD *)*v15 + 40LL))(
                *v15,
                *v17,
                v24,
                (char *)this + 16);
        v7 = v25;
        v6 = (unsigned int)v25;
        if ( v25 )
        {
          if ( v25 < 0 )
          {
            if ( (v25 & 0x1FFF0000) == 0x70000 )
              v7 = (unsigned __int16)v25;
          }
          else
          {
            v7 = 0;
          }
          v8 = 772;
          v10 = 771;
          goto LABEL_45;
        }
      }
      v7 = UnpackEASLockoutData(
             *((unsigned __int8 **)this + 1),
             *v20,
             (struct _USER_COUNT_ENTRY **)this + 3,
             (unsigned int *)this + 8,
             (unsigned int *)this + 9);
      if ( v7 )
      {
        LODWORD(v30) = 783;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v7,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v30,
          L"UnpackEASLockoutData",
          &pPassword);
        goto LABEL_50;
      }
      SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
    }
    v7 = 0;
    goto LABEL_53;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v12,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    715,
    L"CheckThirdPartyStatus",
    &pPassword);
  LODWORD(v27) = 716;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v27,
    L"CheckThirdPartyStatus",
    &pPassword);
LABEL_50:
  LODWORD(v28) = 802;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v28,
    L"Transforming the fvewarpper object to perform registry only check",
    &pPassword);
  *((_DWORD *)this + 1) = 0;
LABEL_53:
  *(_DWORD *)this = 1;
  return v7;
}
