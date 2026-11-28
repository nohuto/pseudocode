/*
 * XREFs of BasepSetProcessBackground @ 0x1800FD8BC
 * Callers:
 *     SetPriorityClass @ 0x1800FD5A0 (SetPriorityClass.c)
 * Callees:
 *     BasepSetProcessPriorities @ 0x1800FD7BC (BasepSetProcessPriorities.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetProcessBackground(char *a1)
{
  NTSTATUS InformationProcess; // ebx
  __int64 v3; // rax
  char v4; // cl
  int ProcessInformation[4]; // [rsp+30h] [rbp-69h] BYREF
  int v7; // [rsp+40h] [rbp-59h] BYREF
  __int16 v8; // [rsp+44h] [rbp-55h]
  __int64 v9; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v11; // [rsp+60h] [rbp-39h]
  __int64 v12; // [rsp+68h] [rbp-31h]
  int v13; // [rsp+A0h] [rbp+7h]

  memset_0(&v7, 0, 0x68uLL);
  memset_0(a1, 0, 0x68uLL);
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u, 0LL);
  if ( InformationProcess >= 0 )
  {
    *(_DWORD *)a1 |= 1u;
    InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)a1 |= 2u;
      InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        *(_DWORD *)a1 |= 4u;
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessQuotaLimits,
                               a1 + 16,
                               0x58u,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          v3 = *((_QWORD *)a1 + 4);
          *(_DWORD *)a1 |= 8u;
          v7 |= 0xFu;
          v11 = v3;
          v8 = 256;
          v9 = 1LL;
          v12 = 0x2000000LL;
          v13 = 4;
          ProcessInformation[0] = 2;
          InformationProcess = NtSetInformationProcess(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 ProcessPriorityClassEx,
                                 ProcessInformation,
                                 4u);
          if ( InformationProcess >= 0 )
          {
            v4 = v7;
            if ( (v7 & 2) != 0 )
            {
              InformationProcess = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, &v9, 4u);
              if ( InformationProcess < 0 )
                goto LABEL_10;
              v4 = v7;
            }
            if ( (v4 & 4) != 0 )
            {
              InformationProcess = NtSetInformationProcess(
                                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                     ProcessIoPriority,
                                     (char *)&v9 + 4,
                                     4u);
              if ( InformationProcess < 0 )
                goto LABEL_10;
              v4 = v7;
            }
            if ( (v4 & 8) == 0 )
              return 0;
            InformationProcess = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessQuotaLimits, v10, 0x58u);
            if ( InformationProcess >= 0 )
              return 0;
          }
        }
      }
    }
  }
LABEL_10:
  if ( a1 )
  {
    if ( (v7 & 0xF) != 0 )
      BasepSetProcessPriorities(a1, 1);
    memset_0(a1, 0, 0x68uLL);
  }
  return (unsigned int)InformationProcess;
}
