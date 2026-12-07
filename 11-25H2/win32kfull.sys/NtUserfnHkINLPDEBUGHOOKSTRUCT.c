/*
 * XREFs of ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserfnHkINLPDEBUGHOOKSTRUCT(unsigned int a1, __int64 a2, struct tagDEBUGHOOKINFO *a3)
{
  ULONG64 code; // rcx
  unsigned int v6; // ebx
  __int64 CurrentProcessWow64Process; // rax
  struct tagDEBUGHOOKINFO Address; // [rsp+30h] [rbp-48h] BYREF

  memset(&Address, 0, sizeof(Address));
  code = MmUserProbeAddress;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagDEBUGHOOKINFO *)MmUserProbeAddress;
  }
  Address = *a3;
  v6 = 0;
  switch ( a2 )
  {
    case 3LL:
      goto LABEL_11;
    case 4LL:
      v6 = 32;
      break;
    case 5LL:
      code = (unsigned int)Address.code;
      if ( !Address.code )
      {
        goto LABEL_14;
      }
      code = (unsigned int)(Address.code - 3);
      if ( Address.code == 3 )
      {
        goto LABEL_14;
      }
      code = (unsigned int)(Address.code - 5);
      if ( Address.code == 5 )
      {
        goto LABEL_14;
      }
      if ( Address.code != 6 )
      {
        break;
      }
LABEL_19:
      v6 = 40;
      break;
    case 6LL:
LABEL_11:
      v6 = 48;
      break;
    case 7LL:
      goto LABEL_19;
    case 10LL:
      if ( Address.code != 5 )
      {
        break;
      }
LABEL_14:
      v6 = 16;
      break;
    case 12LL:
      goto LABEL_19;
    case -1LL:
      goto LABEL_11;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(code);
  ProbeForRead((volatile void *)Address.lParam, v6, CurrentProcessWow64Process != 0 ? 1 : 4);
  return xxxCallNextHookEx(a1, a2, &Address.idThread);
}
