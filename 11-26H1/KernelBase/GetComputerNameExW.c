/*
 * XREFs of GetComputerNameExW @ 0x1800CA3A0
 * Callers:
 *     GetComputerNameExA @ 0x1800CA270 (GetComputerNameExA.c)
 *     GetComputerNameExW @ 0x1800CA3A0 (GetComputerNameExW.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x18012CCC8 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseCreateVolatileNameInReg @ 0x1800CA0E4 (BaseCreateVolatileNameInReg.c)
 *     GetComputerNameExW @ 0x1800CA3A0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800CA92C (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x1800CA9D0 (BasepGetValueFromReg.c)
 *     GetEnvironmentVariableW @ 0x1800CACC0 (GetEnvironmentVariableW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // r14
  DWORD EnvironmentVariableW; // r15d
  int v7; // r15d
  BOOL v8; // esi
  int NameFromReg; // eax
  int VolatileNameInReg; // edx
  const wchar_t *v11; // r8
  int v13; // eax
  COMPUTER_NAME_FORMAT v14; // ecx
  COMPUTER_NAME_FORMAT v15; // ecx
  DWORD v16; // ecx
  DWORD v17; // r8d
  ULONG v18; // ecx
  COMPUTER_NAME_FORMAT v19; // ecx
  DWORD v20; // ecx
  NTSTATUS v21; // ecx
  int v22; // eax
  wchar_t *Heap; // rax
  const wchar_t *v24; // r14
  int v25; // eax
  COMPUTER_NAME_FORMAT v26; // ecx
  int v27; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v28[3]; // [rsp+34h] [rbp-Ch] BYREF
  DWORD nSizea; // [rsp+80h] [rbp+40h] BYREF
  DWORD v30; // [rsp+98h] [rbp+58h] BYREF

  v3 = NameType;
  nSizea = 0;
  v30 = 0;
  v27 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v21 = -1073741811;
    goto LABEL_55;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v18 = 87;
LABEL_44:
    RtlSetLastWin32Error(v18);
    return 0;
  }
  if ( (unsigned int)NameType <= ComputerNameDnsFullyQualified )
  {
    EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize);
    if ( EnvironmentVariableW )
    {
      if ( *nSize < EnvironmentVariableW )
      {
        v8 = 0;
        RtlSetLastWin32Error(0xEAu);
      }
      else
      {
        v8 = 1;
      }
      *nSize = EnvironmentVariableW;
      return v8;
    }
  }
  if ( !dword_1803AE4A4 || (unsigned int)v3 > 2 )
  {
LABEL_7:
    if ( (v3 & 0xFFFFFFFB) == 0 && qword_1803B3F00 )
    {
      if ( *nSize >= dword_1803B3F08 + 1 )
      {
        *nSize = dword_1803B3F08;
        v8 = 1;
        memcpy_0(lpBuffer, qword_1803B3F00, 2LL * (*nSize + 1));
        return v8;
      }
      *nSize = dword_1803B3F08 + 1;
LABEL_81:
      v18 = 234;
      goto LABEL_44;
    }
    v7 = 0;
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v8 = 1;
    if ( (_DWORD)v3 )
    {
      switch ( (_DWORD)v3 )
      {
        case 1:
          goto LABEL_68;
        case 2:
          goto LABEL_18;
        case 3:
          goto LABEL_30;
      }
      if ( (_DWORD)v3 != 4 )
      {
        if ( (_DWORD)v3 != 5 )
        {
          if ( (_DWORD)v3 == 6 )
          {
LABEL_18:
            NameFromReg = BasepGetNameFromReg(
                            0,
                            (unsigned int)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
                            (unsigned int)L"PrimaryDnsSuffix",
                            (_DWORD)lpBuffer,
                            (__int64)nSize);
            VolatileNameInReg = NameFromReg;
            if ( NameFromReg >= 0 )
              goto LABEL_26;
            if ( NameFromReg != -2147483643 )
            {
              v11 = L"Domain";
LABEL_21:
              VolatileNameInReg = BasepGetNameFromReg(
                                    (unsigned int)L"DnscacheTcpipParameters",
                                    (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                                    (_DWORD)v11,
                                    (_DWORD)lpBuffer,
                                    (__int64)nSize);
              goto LABEL_22;
            }
LABEL_54:
            v21 = VolatileNameInReg;
LABEL_55:
            BaseSetLastNTError(v21);
            return 0;
          }
          if ( (_DWORD)v3 != 7 )
          {
            VolatileNameInReg = -1073741811;
            goto LABEL_54;
          }
LABEL_30:
          v14 = ComputerNamePhysicalDnsHostname;
          if ( (_DWORD)v3 != 7 )
            v14 = ComputerNameDnsHostname;
          if ( lpBuffer )
          {
            nSizea = *nSize;
            if ( GetComputerNameExW(v14, lpBuffer, &nSizea) )
            {
              ++nSizea;
              v15 = ComputerNamePhysicalDnsDomain;
              lpBuffer[nSizea - 1] = 46;
              v30 = *nSize - nSizea;
              if ( (_DWORD)v3 != 7 )
                v15 = ComputerNameDnsDomain;
              if ( GetComputerNameExW(v15, &lpBuffer[nSizea], &v30) )
              {
                v16 = v30;
                VolatileNameInReg = 0;
                if ( v30 )
                {
                  if ( v30 == 1 && lpBuffer[nSizea] == 46 )
                  {
                    v16 = 0;
                    lpBuffer[nSizea] = 0;
                    v30 = 0;
                  }
                }
                else
                {
                  lpBuffer[--nSizea] = 0;
                  v16 = v30;
                }
                v17 = v16 + nSizea;
              }
              else
              {
                if ( NtCurrentTeb()->LastErrorValue == 234 )
                {
                  VolatileNameInReg = -2147483643;
                  v17 = nSizea + v30;
                  v7 = 0;
                  goto LABEL_41;
                }
                VolatileNameInReg = -1073741823;
                v17 = 0;
              }
              v7 = 1;
LABEL_41:
              *nSize = v17;
LABEL_22:
              if ( VolatileNameInReg < 0 )
              {
                if ( v7 )
                  return 0;
                goto LABEL_54;
              }
LABEL_26:
              if ( dword_1803AE4A0 && (v3 & 0xFFFFFFFB) == 0 )
              {
                RtlEnterCriticalSection(&stru_1803B3F10);
                v28[0] = 4;
                if ( (int)BasepGetValueFromReg(0LL, L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v27, v28) >= 0
                  && v27
                  || (v28[0] = 4,
                      (int)BasepGetValueFromReg(
                             0LL,
                             L"\\Registry\\Machine\\System\\Setup",
                             L"SystemSetupInProgress",
                             &v27,
                             v28) >= 0)
                  && v27 )
                {
                  v22 = 0;
                  dword_1803AE4A0 = 0;
                }
                else
                {
                  v22 = dword_1803AE4A0;
                }
                if ( v22 && !qword_1803B3F00 )
                {
                  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
                  v24 = Heap;
                  if ( Heap )
                  {
                    memcpy_0(Heap, lpBuffer, 2LL * *nSize);
                    v24[*nSize] = 0;
                    dword_1803B3F08 = wcslen(v24);
                    qword_1803B3F00 = (PVOID)v24;
                  }
                  else
                  {
                    dword_1803AE4A0 = 0;
                  }
                }
                RtlLeaveCriticalSection(&stru_1803B3F10);
              }
              return v8;
            }
            if ( NtCurrentTeb()->LastErrorValue != 234 )
            {
              *nSize = 0;
              return 0;
            }
            v26 = ComputerNamePhysicalDnsDomain;
            v30 = 0;
            if ( (_DWORD)v3 != 7 )
              v26 = ComputerNameDnsDomain;
            GetComputerNameExW(v26, 0LL, &v30);
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              return 0;
            v20 = v30 + nSizea;
          }
          else
          {
            v30 = 0;
            nSizea = 0;
            GetComputerNameExW(v14, 0LL, &nSizea);
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              return 0;
            v19 = ComputerNamePhysicalDnsDomain;
            if ( (_DWORD)v3 != 7 )
              v19 = ComputerNameDnsDomain;
            GetComputerNameExW(v19, 0LL, &v30);
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              return 0;
            v20 = nSizea + v30;
          }
          *nSize = v20;
          VolatileNameInReg = -2147483643;
          goto LABEL_54;
        }
LABEL_68:
        v11 = L"Hostname";
        goto LABEL_21;
      }
    }
    v13 = BasepGetNameFromReg(
            0,
            (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
            (unsigned int)L"ComputerName",
            (_DWORD)lpBuffer,
            (__int64)nSize);
    VolatileNameInReg = v13;
    if ( v13 >= 0 )
      goto LABEL_26;
    if ( v13 != -2147483643 )
    {
      VolatileNameInReg = BasepGetNameFromReg(
                            0,
                            (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                            (unsigned int)L"ComputerName",
                            (_DWORD)lpBuffer,
                            (__int64)nSize);
      if ( VolatileNameInReg >= 0 )
      {
        VolatileNameInReg = BaseCreateVolatileNameInReg(lpBuffer, (__int64)nSize);
        if ( (int)(VolatileNameInReg + 0x80000000) < 0 || VolatileNameInReg == -1073741790 )
          goto LABEL_26;
        dword_1803AE4A0 = 0;
      }
    }
    goto LABEL_54;
  }
  v25 = BasepGetNameFromReg(
          0,
          (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
          (unsigned int)EDJRegistryValues[v3],
          (_DWORD)lpBuffer,
          (__int64)nSize);
  if ( v25 < 0 )
  {
    if ( v25 == -2147483643 )
      goto LABEL_81;
    dword_1803AE4A4 = 0;
    goto LABEL_7;
  }
  return 1;
}
