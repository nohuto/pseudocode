/*
 * XREFs of ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A75BC
 * Callers:
 *     ProcessLogonFailure @ 0x1400A0C48 (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x1400A0E30 (ProcessLogonSuccess.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400A6DC4 (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400A7498 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     SetLockoutCounter @ 0x1400A78A0 (SetLockoutCounter.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::SetFailedCountForSID(CFveAutoPtr *this, void *a2, int a3, int *a4)
{
  void *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  PSID v12; // rcx
  __int64 v13; // rdi
  DWORD LengthSid; // eax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  unsigned int v20; // [rsp+40h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-30h] BYREF
  int v22; // [rsp+80h] [rbp+8h] BYREF
  PSID pSid; // [rsp+88h] [rbp+10h]
  int *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  pSid = a2;
  v6 = 0LL;
  lpMem = 0LL;
  v20 = 0;
  *a4 = 0;
  if ( !*(_DWORD *)this )
  {
    v7 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      881,
      L"Not Initialized",
      &pPassword);
    return v7;
  }
  if ( !*((_DWORD *)this + 1) )
    goto LABEL_23;
  v22 = 0;
  if ( (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, &v22) )
  {
    v8 = *((_QWORD *)this + 3);
    if ( *(_DWORD *)(v8 + 16LL * (unsigned int)v22) == a3 )
      goto LABEL_23;
    *(_DWORD *)(v8 + 16LL * (unsigned int)v22) = a3;
  }
  else
  {
    if ( !a3 )
      goto LABEL_23;
    v9 = *((unsigned int *)this + 8);
    if ( (unsigned int)v9 >= *((_DWORD *)this + 9) )
    {
      v7 = 8;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        8LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        913,
        L"No more room for new entry",
        &pPassword);
      return v7;
    }
    v10 = (unsigned int)v22;
    if ( (unsigned int)v9 > v22 )
    {
      v11 = 16 * v9;
      do
      {
        LODWORD(v9) = v9 - 1;
        *(_OWORD *)(v11 + *((_QWORD *)this + 3)) = *(_OWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v9);
        v11 -= 16LL;
      }
      while ( (unsigned int)v9 > (unsigned int)v10 );
    }
    v12 = pSid;
    v13 = 2 * v10;
    *(_DWORD *)(*((_QWORD *)this + 3) + 16 * v10) = a3;
    LengthSid = GetLengthSid(v12);
    memcpy_0((char *)this + 40, pSid, LengthSid);
    *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v13 + 8) = (char *)this + 40;
    ++*((_DWORD *)this + 8);
  }
  v7 = PackEASLockoutData(*((PSID **)this + 3), *((_DWORD *)this + 8), (unsigned __int8 **)&lpMem, &v20);
  if ( v7 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      941,
      L"PackEASLockoutData",
      &pPassword);
    v6 = lpMem;
    goto LABEL_26;
  }
  v6 = lpMem;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
          *((_QWORD *)this + 16),
          *((_QWORD *)this + 15),
          lpMem,
          v20);
  v16 = v15;
  if ( v15 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v15,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      946,
      L"EasUpdateDeviceLockoutState",
      &pPassword);
    if ( v16 != -2144272177 && v16 != -2013200375 )
    {
      v7 = 1127;
      LODWORD(v19) = 956;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v19,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      goto LABEL_26;
    }
    *v24 = 1;
  }
LABEL_23:
  v7 = SetLockoutCounter(pSid);
  if ( v7 )
  {
    LODWORD(v19) = 965;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v19,
      L"SetLockoutCounter",
      &pPassword);
  }
  else
  {
    v7 = 0;
  }
LABEL_26:
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  return v7;
}
