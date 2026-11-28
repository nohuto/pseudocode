/*
 * XREFs of GetProcAddressForCaller @ 0x1800B7FB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  PVOID v5; // rbx
  PVOID ImageBaseAddress; // rcx
  ULONG v7; // r8d
  _STRING *p_DestinationString; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID result; // rax
  NTSTATUS v11; // ecx
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  ProcedureAddress = 0LL;
  v5 = DllHandle;
  DestinationString = 0LL;
  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)v5 & 3) == 0 )
        ImageBaseAddress = v5;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v7 = (unsigned int)a2;
    p_DestinationString = 0LL;
  }
  else
  {
    RtlInitString(&DestinationString, a2);
    if ( v5 )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)v5 & 3) == 0 )
        ImageBaseAddress = v5;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v7 = 0;
    p_DestinationString = &DestinationString;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_DestinationString,
                                v7,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    v11 = ProcedureAddressForCaller;
LABEL_15:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v5 )
  {
    if ( ((unsigned __int8)v5 & 2) != 0 || ((unsigned __int8)v5 & 1) != 0 )
      v5 = 0LL;
  }
  else
  {
    v5 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = ProcedureAddress;
  if ( ProcedureAddress == v5 )
  {
    v11 = ((unsigned __int64)a2 > 0xFFFF) - 1073741512;
    goto LABEL_15;
  }
  return result;
}
