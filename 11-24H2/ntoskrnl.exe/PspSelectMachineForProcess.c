/*
 * XREFs of PspSelectMachineForProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetProcessMachine
 *     PspQueryComPlusRunUnderWoW
 *     PsWow64IsMachineSupported
 */

NTSTATUS __fastcall PspSelectMachineForProcess(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r15
  __int64 v5; // rcx
  bool v6; // r14
  NTSTATUS v8; // r12d
  char v9; // di
  unsigned __int16 v10; // bx
  char v11; // si
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  __int16 ProcessMachine; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  char v17; // cl
  NTSTATUS result; // eax
  char v19; // [rsp+70h] [rbp+8h] BYREF
  char v20; // [rsp+78h] [rbp+10h]
  unsigned __int16 *v21; // [rsp+80h] [rbp+18h]
  unsigned __int16 v22; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v3 = *(_WORD *)(a2 + 104);
  v5 = 0LL;
  v6 = 0;
  v19 = 0;
  v8 = 0;
  v9 = 0;
  v22 = *(_WORD *)(a1 + 1772);
  v10 = 0;
  v20 = 0;
  v11 = 0;
  if ( v3 == 332 )
  {
    v6 = (*(_BYTE *)(a2 + 107) & 3) == 3;
  }
  v12 = *(_WORD *)(a2 + 168);
  v13 = 34404LL;
  if ( v12 )
  {
    v10 = v12;
    v11 = 1;
  }
  else
  {
    ProcessMachine = PsGetProcessMachine(a1, 34404LL);
    v13 = 34404LL;
    if ( ProcessMachine != -31132 )
    {
      v5 = 0LL;
      if ( !*(_QWORD *)(a1 + 784) )
      {
        v10 = v22;
      }
    }
  }
  if ( !v6 )
  {
    v15 = v3;
    if ( v10 )
    {
      v15 = v10;
    }
    v10 = v15;
    if ( v15 != v3 && !(unsigned int)PdcCreateWatchdogAroundClientCall(v5, 34404LL, 1LL, 332LL) )
    {
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = v3;
    }
    if ( v10 == (_WORD)v13 )
    {
LABEL_12:
      v16 = v21;
      v17 = v20;
      *v21 = v10;
      *((_BYTE *)v16 + 2) = v9;
      *((_BYTE *)v16 + 3) = v17;
      return v8;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(v10, v13) )
    {
      v9 = 1;
      goto LABEL_12;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  if ( !v10 )
  {
    v10 = -31132;
  }
  if ( !v11 && (*(_BYTE *)(a2 + 107) & 0x20) != 0 || v10 == 332 || v10 == 452 )
  {
    v9 = 1;
    goto LABEL_31;
  }
  result = PspQueryComPlusRunUnderWoW(a2, &v19);
  v8 = result;
  if ( result >= 0 )
  {
    v9 = v19;
    if ( !v19 )
    {
      v20 = 1;
      goto LABEL_39;
    }
LABEL_31:
    if ( v10 == 0x8664 )
    {
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      if ( (unsigned int)PsWow64IsMachineSupported(v10, v13) )
      {
        goto LABEL_39;
      }
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = -31132;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(0x14Cu, v13) )
    {
      v10 = 332;
    }
    else
    {
      v9 = 0;
    }
LABEL_39:
    if ( v9 || v10 == 0x8664 )
    {
      goto LABEL_12;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return result;
}
